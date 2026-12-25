// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143698A80;
struct Object_143698A80
{
    char _unk0x00[0x80];
    void* ap80[1];                          // 0x80
    char _unk0x88[0x178];
    void* ap200[1];                         // 0x200
};

int sub_00000001436977E0(void*, void*, void*);   // 0x00000001436977E0
int sub_0000000143697EB0(void*, void*, void*, int);   // 0x0000000143697EB0
void* sub_00000001436989E0(void*, int, unsigned char);   // 0x00000001436989E0

// 0x0000000143698A80
int sub_0000000143698A80(void* pArg1, Object_143698A80* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 7;
    void* pLocal2 = pArg2->ap200[nArg4];
    pArg2->ap200[nArg4] = (void*)-1;
    if (nArg3 == 0)
    {
        void* pLocal3 = pArg2->ap80[nArg4];
        while (pLocal3)
        {
            if (pLocal3)
            {
                nLocal1 = sub_0000000143697EB0(pArg1, pArg2, pLocal3, nArg4);
                if (nLocal1 == 7)
                {
                    pLocal3 = sub_00000001436989E0(pArg2, nArg4, 1);
                    continue;
                }
            }
            break;
        }
    }
    if (pLocal2 != (void*)-1)
        sub_00000001436977E0(pArg1, pArg2, pLocal2);
    return nLocal1;
}
