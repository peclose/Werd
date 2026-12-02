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

TEST(WerdTest, guess_count_check) {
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