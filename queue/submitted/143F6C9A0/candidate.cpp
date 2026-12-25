// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F6C9A0;
struct Object_143F6C9A0_1;
struct Object_143F6C9A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x134];
};
struct Object_143F6C9A0
{
    char _unk0x00[0x3A4];
    Object_143F6C9A0_1 a3A4[1];
};

void sub_0000000140481B90(unsigned char, unsigned short);   // 0x0000000140481B90
void* sub_00000001404BA630();   // 0x00000001404BA630
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220

// 0x0000000143F6C9A0
void sub_0000000143F6C9A0(Object_143F6C9A0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        if (!pArg1->a3A4[nLocal1].n00 && pArg1->a3A4[nLocal1].n04)
        {
            int nLocal2 = pArg1->a3A4[nLocal1].n04;
            void* pLocal3 = sub_00000001404BA630();
            sub_00000001409A5220((void**)pLocal3, nLocal2, 12);
            sub_0000000140481B90(76, *(unsigned short*)((char*)pArg1 + (long long)nLocal1 * 316 + 936));
        }
    }
}
