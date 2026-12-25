// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14343EF40;
struct Object_1434422B0;
struct Object_143442300;
struct sub_0000000143440100_Self;

void sub_000000014343EF40(Object_14343EF40*, void*, int, char);   // 0x000000014343EF40
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
int sub_0000000143440150(int*);   // 0x0000000143440150
bool sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
// iblis: differs the caller takes one byte
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343D660
void* sub_000000014343D660(void* pArg1, int nArg2, int nArg3)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    if (sub_0000000143440150(&nArg2) <= sub_0000000143440150(&nArg3))
    {
        int aLocal1[] = { nArg2, nArg3 + 1, 0x110000 };
        sub_000000014343EF40((Object_14343EF40*)pArg1, aLocal1, 2, 0);
    }
    sub_0000000143440100((sub_0000000143440100_Self*)pArg1);
    return pArg1;
}
