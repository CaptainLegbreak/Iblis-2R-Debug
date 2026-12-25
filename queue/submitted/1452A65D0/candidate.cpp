// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A65D0;
struct Object_1452A65D0_1;
struct Object_1452A65D0_1
{
    char _unk0x00[0x38];
};
struct Object_1452A65D0
{
    char _unk0x00[0x38];
};

void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* sub_0000000144B3E6F0(void*, void*, void*);   // 0x0000000144B3E6F0
void* sub_00000001452A7680(void*, void*);   // 0x00000001452A7680
extern "C" __declspec(dllimport) void DeleteFileW(void*);

// 0x00000001452A65D0
void sub_00000001452A65D0(void* pArg1, void* pArg2)
{
    Object_1452A65D0 tLocal1;
    Object_1452A65D0_1 tLocal2;
    sub_000000014376D730(&tLocal2, sub_00000001452A7680(sub_0000000144B3E6F0(&tLocal1, pArg1, (void*)"\\"), pArg2));
    sub_000000014337E900(&tLocal1);
    DeleteFileW(sub_00000001433B29D0(&tLocal2));
    sub_000000014337E900(&tLocal2);
}
