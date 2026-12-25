// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414950A0;
struct UNIT;
struct Object_1414950A0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

bool sub_0000000140336790();   // 0x0000000140336790
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280
bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001414950A0
void sub_00000001414950A0(void* pArg1, int nArg2)
{
    if (sub_0000000140336790())
    {
        void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
        int nLocal2 = 0;
        void* pLocal3 = sub_00000001406E6670(pArg1);
        if (sub_00000001406D3180(pLocal3, 0, &nLocal2))
        {
            Object_1414950A0* pLocal4 = (Object_1414950A0*)sub_000000014128DD90(pLocal1, nArg2);
            if (pLocal4)
            {
                UNIT* pLocal5 = pLocal4->p08;
                unsigned int nLocal6 = sub_000000014039CF70(pLocal5);
                if (nLocal6 != -1)
                {
                    void* pLocal7 = sub_000000014051D4C0();
                    int nLocal8 = nLocal2;
                    sub_000000014051F280(pLocal7, nLocal6, nLocal8, -1);
                }
            }
        }
    }
    sub_0000000141066AE0(pArg1);
}
