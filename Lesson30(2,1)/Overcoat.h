#pragma once

class Overcoat {
private:
	char* type;
	unsigned short price;

	void copyFrom(const char* src);
public:
	Overcoat();
	Overcoat(const char* t, unsigned short p);
	Overcoat(const Overcoat& other);
	~Overcoat();

	void show() const;

	Overcoat& operator=(const Overcoat& other);
	bool operator==(const Overcoat& other) const;
	bool operator>(const Overcoat& other) const;
};