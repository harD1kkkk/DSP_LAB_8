#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_8/Lab_8.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
    public:

        TEST_METHOD(TestDFSOrder)
        {
            n = 4;
            dfsCounter = 0;

            for (int i = 0; i < n; i++)
            {
                visited[i] = false;
                dfsNumber[i] = 0;
                for (int j = 0; j < n; j++)
                {
                    adj[i][j] = 0;
                }
            }

            adj[0][1] = 1;
            adj[1][2] = 1;
            adj[2][0] = 1;
            adj[2][3] = 1;
            adj[3][1] = 1;

            DFS(0);

            int expected[4] = { 1, 2, 3, 4 };

            for (int i = 0; i < n; i++)
            {
                Assert::AreEqual(expected[i], dfsNumber[i], L"DFS order incorrect!");
            }
        }
    };
}
