// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B1CF0;
struct Object_1443B1CF0_1;

void sub_00000001443B1CF0(Object_1443B1CF0*, Object_1443B1CF0_1*);   // 0x00000001443B1CF0
void* sub_0000000144476B40(void*, int);   // 0x0000000144476B40

// 0x0000000144472780
int sub_0000000144472780(void* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000144476B40(pArg1, nArg2);
    if (pLocal1)
    {
        sub_00000001443B1CF0((Object_1443B1CF0*)pArg3, (Object_1443B1CF0_1*)pLocal1);
        return 0;
    }
    else
    {
        return -1;
    }
}
