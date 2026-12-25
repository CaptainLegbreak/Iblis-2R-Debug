// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Owner_1402BC040;
struct Owner_1402BC040
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x1C4];
    int n1F8;                               // 0x1F8
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0
int sub_0000000140B62EC0(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters
void sub_0000000140B88B10(unsigned char, void*);   // 0x0000000140B88B10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B88E10(unsigned char, void*);   // 0x0000000140B88E10
void sub_0000000140B890E0(unsigned char, void*);   // 0x0000000140B890E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B893D0(unsigned char, void*, int, int, int);   // 0x0000000140B893D0

// 0x0000000140B896D0
void sub_0000000140B896D0(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    switch (pArg2->n1F8)
    {
    case 79:
        sub_0000000140B88B10(nArg1, pArg2);
        break;
    case 80:
        sub_0000000140B88E10(nArg1, pArg2);
        break;
    case 81:
        sub_0000000140B890E0(nArg1, pArg2);
    }
    int nLocal1 = pArg2->n2C / 8 - 4;
    int nLocal2 = pArg2->n30 / 8 - 4;
    int nLocal3 = 0;
    switch (pArg2->n1F8)
    {
    case 79:
        nLocal3 = sub_0000000140B62EC0(nArg1, pArg2, 631, 0, 0, 15);
        if (nLocal3 == 0)
        {
            sub_00000001409A7A00();
#line 292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
            D2_ASSERT_FAIL("fPlace");
            sub_00000001409AC000();
            exit(-1);
        }
        sub_0000000140B893D0(nArg1, pArg2, 618, 618, 4);
        sub_0000000140B893D0(nArg1, pArg2, 616, 617, 0);
        sub_0000000140B893D0(nArg1, pArg2, 615, 615, 0);
        break;
    case 80:
        sub_0000000140B629A0(nArg1, pArg2, 3, 3, 629, 0, false);
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, 3, 629, 1, false);
        nLocal3 = sub_0000000140B62EC0(nArg1, pArg2, 630, 0, 0, 15);
        if (nLocal3 == 0)
        {
            sub_00000001409A7A00();
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
            D2_ASSERT_FAIL("fPlace");
            sub_00000001409AC000();
            exit(-1);
        }
        nLocal3 = sub_0000000140B62EC0(nArg1, pArg2, 630, 1, 0, 15);
        if (nLocal3 == 0)
        {
            sub_00000001409A7A00();
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
            D2_ASSERT_FAIL("fPlace");
            sub_00000001409AC000();
            exit(-1);
        }
        nLocal3 = sub_0000000140B62EC0(nArg1, pArg2, 631, 0, 0, 15);
        if (nLocal3 == 0)
        {
            sub_00000001409A7A00();
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
            D2_ASSERT_FAIL("fPlace");
            sub_00000001409AC000();
            exit(-1);
        }
        sub_0000000140B893D0(nArg1, pArg2, 635, 635, 4);
        sub_0000000140B893D0(nArg1, pArg2, 633, 634, 0);
        sub_0000000140B893D0(nArg1, pArg2, 632, 632, 0);
        break;
    case 81:
        sub_0000000140B629A0(nArg1, pArg2, 3, nLocal2, 646, 0, false);
        sub_0000000140B629A0(nArg1, pArg2, nLocal1, nLocal2, 646, 1, false);
        nLocal3 = sub_0000000140B62EC0(nArg1, pArg2, 647, 0, 0, 15);
        if (nLocal3 == 0)
        {
            sub_00000001409A7A00();
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
            D2_ASSERT_FAIL("fPlace");
            sub_00000001409AC000();
            exit(-1);
        }
        nLocal3 = sub_0000000140B62EC0(nArg1, pArg2, 647, 1, 0, 15);
        if (nLocal3 == 0)
        {
            sub_00000001409A7A00();
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
            D2_ASSERT_FAIL("fPlace");
            sub_00000001409AC000();
            exit(-1);
        }
        nLocal3 = sub_0000000140B62EC0(nArg1, pArg2, 631, 0, 0, 15);
        if (nLocal3 == 0)
        {
            sub_00000001409A7A00();
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
            D2_ASSERT_FAIL("fPlace");
            sub_00000001409AC000();
            exit(-1);
        }
        sub_0000000140B893D0(nArg1, pArg2, 651, 651, 4);
        sub_0000000140B893D0(nArg1, pArg2, 649, 650, 0);
        sub_0000000140B893D0(nArg1, pArg2, 648, 648, 0);
        break;
    case 82:
        sub_0000000140B629A0(nArg1, pArg2, 0, 0, 652, 0, false);
    }
}
