// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436BD580;
struct Object_1436BD580
{
    int n00;                            // 0x00
};

int sub_00000001436BD5D0(void*, void*);   // 0x00000001436BD5D0
extern "C" int* _errno();

// 0x00000001436BD580
int sub_00000001436BD580(int nArg1, void* pArg2, void* pArg3)
{
    switch (nArg1)
    {
    case 2:
        return sub_00000001436BD5D0(pArg2, pArg3);
    default:
        ((Object_1436BD580*)_errno())->n00 = 0x273F;
        return -1;
    }
}
