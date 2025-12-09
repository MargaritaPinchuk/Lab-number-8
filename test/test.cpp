#include "pch.h"
#include "..\лаба номер 8\string.cpp"

TEST(StringProcessorTest, IsPunctuation_ValidPunctuation) {
    EXPECT_TRUE(isPunctuation('.'));
    EXPECT_TRUE(isPunctuation('?'));
    EXPECT_TRUE(isPunctuation('!'));
    EXPECT_TRUE(isPunctuation(':'));
    EXPECT_TRUE(isPunctuation(';'));
    EXPECT_TRUE(isPunctuation(','));
    EXPECT_TRUE(isPunctuation('-'));
    EXPECT_TRUE(isPunctuation('('));
    EXPECT_TRUE(isPunctuation(')'));
    EXPECT_TRUE(isPunctuation('"'));
}

TEST(StringProcessorTest, IsPunctuation_NotPunctuation) {
    EXPECT_FALSE(isPunctuation('a'));
    EXPECT_FALSE(isPunctuation('Z'));
    EXPECT_FALSE(isPunctuation('1'));
    EXPECT_FALSE(isPunctuation(' '));  
    EXPECT_FALSE(isPunctuation('\t'));
    EXPECT_FALSE(isPunctuation('\n'));
    EXPECT_FALSE(isPunctuation('@'));
    EXPECT_FALSE(isPunctuation('#'));
    EXPECT_FALSE(isPunctuation('ф'));  
}