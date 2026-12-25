// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

bool sub_00000001409F8CE0(void*);   // 0x00000001409F8CE0
int sub_0000000140CC4DE0(void*, UNIT*);   // 0x0000000140CC4DE0
void sub_0000000140ECE200(void*, void*, void*);   // 0x0000000140ECE200

// 0x0000000140ECE3C0
bool sub_0000000140ECE3C0(void* pArg1, void* pArg2, unsigned int nArg3)
{
    if (!sub_00000001409F8CE0(pArg2))
    {
        return false;
    }
    unsigned int nLocal1 = sub_0000000140CC4DE0(pArg1, (UNIT*)pArg2);
    sub_0000000140ECE200(pArg1, pArg2, &nArg3);
    if (nLocal1 >= nArg3)
    {
        return false;
    }
    return true;
}
