// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F37F70;
struct Object_140F37F70_1;
struct Object_140F37F70_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140F37F70
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760

// 0x0000000140F37F70
bool sub_0000000140F37F70(Object_140F37F70* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (!sub_00000001409A5180(pArg4, 19, 0))
    {
        if (nArg2 == 253)
        {
            if (!sub_0000000140C08760(pArg1->p08, pArg3, 0x20333367) && pArg1->n14 == 1)
                return true;
        }
        else if (nArg2 == 255)
        {
            Object_140F37F70_1 tLocal1;
            if (tLocal1.p00 = sub_0000000140C08760(pArg1->p08, pArg3, 0x20333367))
                return true;
            if (sub_00000001409A5180(pArg4, 19, 6) && !sub_00000001409A5180(pArg4, 19, 8))
                return true;
        }
        else if (nArg2 == 252 && sub_00000001409A5180(pArg4, 19, 6) && !sub_00000001409A5180(pArg4, 19, 7))
            return true;
    }
    return false;
}
