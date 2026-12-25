// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140578EC0;
struct Object_140578EC0_1;
struct Object_140578EC0_2;
struct Object_140578EC0_2
{
    char _unk0x00[0x133];
    unsigned char n133;                     // 0x133
    char _unk0x134[0xC];
};
struct Object_140578EC0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140578EC0
{
    char _unk0x00[0x10];
};

void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_00000001404BA640();   // 0x00000001404BA640
void sub_00000001405784B0(int, void*);   // 0x00000001405784B0
void* sub_000000014065C9D0(int, void*);   // 0x000000014065C9D0
int sub_0000000140736280(int);   // 0x0000000140736280
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140578EC0
bool sub_0000000140578EC0(int nArg1)
{
    if (sub_0000000140736280(nArg1))
    {
        Object_140578EC0 tLocal1;
        Object_140578EC0_1* pLocal2 = (Object_140578EC0_1*)sub_000000014065C9D0(nArg1, &tLocal1);
        if (pLocal2)
        {
            int nLocal3 = pLocal2->n14;
            void* pLocal4 = sub_00000001404BA640();
            if (!pLocal4 || sub_00000001409A5180(pLocal4, nLocal3, 13))
                return false;
            void* pLocal5 = sub_00000001404BA630();
            if (pLocal5 && !sub_00000001409A5180(pLocal5, nLocal3, 1) && !sub_00000001409A5180(pLocal5, nLocal3, 0) && !sub_00000001409A5180(pLocal5, nLocal3, 14))
            {
                if (nArg1 == 1)
                {
                    Object_140578EC0_2 tLocal6;
                    sub_00000001405784B0(nLocal3, &tLocal6);
                    if (tLocal6.n133 >= 5)
                        return false;
                }
                return true;
            }
        }
    }
    return false;
}
