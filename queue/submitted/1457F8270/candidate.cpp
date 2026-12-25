// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F8270;
struct Object_1457F8270
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
};

void sub_0000000143D324A0(void*, void*);   // 0x0000000143D324A0
bool sub_00000001457A3740(void*);   // 0x00000001457A3740
bool sub_00000001457A3790(void*);   // 0x00000001457A3790
void sub_00000001457F8FE0(void*, void*);   // 0x00000001457F8FE0
void* sub_00000001457FAAB0(void*);   // 0x00000001457FAAB0
void* sub_00000001457FAB70(void*);   // 0x00000001457FAB70

// 0x00000001457F8270
void sub_00000001457F8270(Object_1457F8270* pArg1, void* pArg2)
{
    if (sub_00000001457A3740(pArg2))
    {
        void* pLocal1 = sub_00000001457FAAB0(pArg2);
        sub_00000001457F8FE0(&pArg1->nB8, &pLocal1);
    }
    if (sub_00000001457A3790(pArg2))
    {
        void* pLocal2 = sub_00000001457FAB70(pArg2);
        sub_0000000143D324A0(&pArg1->nC8, &pLocal2);
    }
}
