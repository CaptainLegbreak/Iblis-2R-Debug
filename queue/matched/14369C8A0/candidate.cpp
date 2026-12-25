// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_000000014369DA40(void*, void*, void*, void*);   // 0x000000014369DA40
void sub_000000014369EE70(int, void*);   // 0x000000014369EE70

// one object in the frame
struct Group_14369C8A0_1
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
};

// 0x000000014369C8A0
int sub_000000014369C8A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Group_14369C8A0_1 tGroup1;
    tGroup1.pLocal1 = pArg1;
    tGroup1.pLocal2 = 0;
    tGroup1.pLocal3 = pArg2;
    int nLocal4 = sub_000000014369DA40(&tGroup1.pLocal1, (void*)sub_000000014369EE70, pArg3, pArg4);
    if (nLocal4 != -1 && tGroup1.pLocal3)
    {
        if (tGroup1.pLocal3 == tGroup1.pLocal2)
        {
            ((unsigned char*)tGroup1.pLocal1)[-1] = 0;
        }
        else
        {
            ((unsigned char*)tGroup1.pLocal1)[0] = 0;
        }
    }
    return nLocal4;
}
