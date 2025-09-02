#include <gtest/gtest.h>   // GoogleTest 核心头文件
#include "Book.h"          // 你要测试的类

TEST(BookTest, ConstructorAndGetters) {
    // Arrange
    Book book("123456","C++ Primer", "Lippman" , "Pearson", 2012, 10);

    // Act & Assert
    EXPECT_EQ(book.getTitle(), "C++ Primer");
    EXPECT_EQ(book.getAuthor(), "Lippman");
    EXPECT_EQ(book.getISBN(), "123456");
    EXPECT_EQ(book.getPublisher(), "Pearson");
    EXPECT_EQ(book.getYear(), 2012);

}
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

// TEST(BookTest, UpdateAvailableCopies) {
//     Book book("C++ Primer", "Lippman", "123456", "Pearson", 2012, 10);
//
//     // Borrow 1 copy
//     book.setAvailableCopies(book.getAvailableCopies() - 1);
//     EXPECT_EQ(book.getAvailableCopies(), 9);
//
//     // Return 1 copy
//     book.setAvailableCopies(book.getAvailableCopies() + 1);
//     EXPECT_EQ(book.getAvailableCopies(), 10);

