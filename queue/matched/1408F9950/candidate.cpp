// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F9950;
struct Object_1408F9950
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403D59E0(void*, void*);   // 0x00000001403D59E0
void* sub_00000001403E5790(void*);   // 0x00000001403E5790

// 0x00000001408F9950
bool sub_00000001408F9950(Object_1408F9950* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg2 >= nullptr && pArg2 < sub_00000001403E5790(&pArg1->n100))
    {
        bLocal1 = true;
        void* pLocal2 = &pArg1->n100;
        Erase(pArg3, sub_00000001403D59E0(pLocal2, pArg2));
    }
    return bLocal1;
}
