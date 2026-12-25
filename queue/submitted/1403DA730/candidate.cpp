// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DA730;
struct Object_1403DA730
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_00000001403D2740(void*, void*);   // 0x00000001403D2740
void* sub_00000001403E4130(void*);   // 0x00000001403E4130
void* sub_00000001403E4850(void*, void*);   // 0x00000001403E4850
void* sub_00000001403E5750(void*);   // 0x00000001403E5750

// 0x00000001403DA730
void* sub_00000001403DA730(Object_1403DA730* pArg1, void* pArg2)
{
    if (pArg2 < sub_00000001403E5750(&pArg1->n90))
    {
        void* pLocal1 = &pArg1->n90;
        return sub_00000001403E4850(pLocal1, sub_00000001403D2740(sub_00000001403E4130(&pArg1->n90), pArg2));
    }
}
