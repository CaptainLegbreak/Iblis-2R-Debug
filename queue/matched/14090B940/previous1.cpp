// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B940;
struct Object_14090B940_1;
struct Object_14090B940_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_14090B940
{
    char _unk0x00[0x8];
    Object_14090B940_1* p08;                // 0x08
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001409105C0(void*);   // 0x00000001409105C0
void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090B940
void* sub_000000014090B940(Object_14090B940* pArg1, int* pArg2)
{
    Object_14090B940* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 219), 0));
    *pArg2 = sub_00000001403D26B0(sub_0000000140910C90(&pLocal1->p08->n40));
    return sub_00000001409105C0(&pLocal1->p08->n40);
}
