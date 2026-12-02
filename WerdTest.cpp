/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

//Guesses Function
TEST(WerdTest, guesses_count) {
	Werd game("Secret");
	ASSERT_EQ( 0, game.guesses() );
	game.guess("aaaaaa");
	ASSERT_EQ( 1, game.guesses() );
	game.guess("aaaaaa");
	ASSERT_EQ( 2, game.guesses() );
	game.guess("aaaaaa");
	ASSERT_EQ( 3, game.guesses() );
	game.guess("aaaaaa");
	ASSERT_EQ( 4, game.guesses() );
	game.guess("aaaaaa");
	ASSERT_EQ( 5, game.guesses() );
	game.guess("aaaaaa");
	ASSERT_EQ( 6, game.guesses() );
	game.guess("aaaaaa");
	ASSERT_EQ( 6, game.guesses() );
}

//Guess Function
TEST(WerdTest, guess_empty_guess) {
	Werd game("Secret");
	ASSERT_EQ( false, game.guess("") );
}
TEST(WerdTest, guess_different_case) {
	Werd game("Secret");
	ASSERT_EQ( false, game.guess("secret") );
	ASSERT_EQ( false, game.guess("seCret") );
	ASSERT_EQ( false, game.guess("SECRET") );
	ASSERT_EQ( false, game.guess("sECRET") );
}
TEST(WerdTest, guess_diff_size) {
	Werd game("Secret");
	ASSERT_EQ( false, game.guess("Secrets") );
	ASSERT_EQ( false, game.guess("sSecret") );
	ASSERT_EQ( false, game.guess("Seccret") );
	ASSERT_EQ( false, game.guess("ecret") );
	ASSERT_EQ( false, game.guess("Secre") );
	ASSERT_EQ( false, game.guess("Seret") );
}
TEST(WerdTest, guess_after_limit) {
	Werd game("Secret");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	ASSERT_EQ( true, game.guess("Secret") );
}
TEST(WerdTest, guess_increment_different_length){
	Werd game("Secret");
	game.guess("aaaaaa");
	ASSERT_EQ( 1, game.guesses() );
	game.guess("a");
	ASSERT_EQ( 1, game.guesses() );
}
TEST(WerdTest, guess_after_limit_not_match) {
	Werd game("Secret");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	game.guess("aaaaaa");
	ASSERT_EQ( false, game.guess("ecrets") );
}

//Distance Function
TEST(WerdTest, distance_match) {
	Werd game("Secret");
	ASSERT_EQ( 0, game.distance("Secret") );
}
TEST(WerdTest, distance_different_length) {
	Werd game("Secret");
	ASSERT_EQ( 6, game.distance("a") );
}
TEST(WerdTest, distance_different_case) {
	Werd game("Secret");
	ASSERT_EQ( 1, game.distance("secret") );
	ASSERT_EQ( 6, game.distance("sECRET") );
	ASSERT_EQ( 5, game.distance("SECRET") );
}
TEST(WerdTest, distance_same_case_different_word) {
	Werd game("Secret");
	ASSERT_EQ( 6, game.distance("Fungus") );
}