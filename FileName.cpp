#include <iostream>
#include <string>
#include <random>
#include <cstdint>

std::string generateRandomString(size_t length) {
	const std::string characters = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
	std::random_device rd;
	std::mt19937 generator(rd());
	std::uniform_int_distribution<> distribution(0, characters.size() - 1);
	std::string randomString;
	for (size_t i = 0; i < length; ++i) {
		randomString += characters[distribution(generator)];
	}
	return randomString;
}

int main() {

	std::random_device rd;
	std::mt19937 generator(rd());
	std::uniform_int_distribution<> distribution(3, 18);

	for (int i = 0; i < 9; ++i) {
		std::string randomString = generateRandomString(distribution(generator));
		std::intmax_t A = 0;
		for (size_t i = 0; i < randomString.length(); ++i) {
			A += static_cast<std::intmax_t>(randomString[i]);
		}

		std::cout << "String: " << randomString << " == values: " << A << std::endl;
	}

	std::string in;
	std::uniform_int_distribution<> distribution2(0, 1500);
	std::intmax_t randomValue = distribution2(generator);
	std::cout << "Enter a string as "<<randomValue<<": ";
	std::cin >> in;

	std::cout << "==? " << randomValue << std::endl;

	std::intmax_t A = 0;
	for (size_t i = 0; i < in.length(); ++i) {
		A += static_cast<std::intmax_t>(in[i]);
	}

	std::cout << "String: " << in << " == values: " << A <<" => "<< ((randomValue==A)? "Match" : "No Match" )<< std::endl;


	return 0;
}