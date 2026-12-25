// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14359C840;
struct Object_14359C840
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
};

void* GetAllocator();   // 0x0000000143537290
void* sub_000000014359F700(void*, void*, int);   // 0x000000014359F700
void* sub_00000001435A14A0(void*);   // 0x00000001435A14A0
bool sub_00000001435A1B90(void*);   // 0x00000001435A1B90
void sub_00000001435A1BD0(void*);   // 0x00000001435A1BD0
void* sub_00000001435A1D00(void*, void*);   // 0x00000001435A1D00

// 0x000000014359C840
void* sub_000000014359C840(Object_14359C840* pArg1)
{
    void* pLocal1 = nullptr;
    if (!sub_00000001435A1B90(&pArg1->n38))
    {
        pLocal1 = *(void**)sub_00000001435A14A0(&pArg1->n38);
        sub_00000001435A1BD0(&pArg1->n38);
    }
    else
        pLocal1 = sub_000000014359F700(GetAllocator(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 712);
    sub_00000001435A1D00(&pArg1->n20, &pLocal1);
    return pLocal1;
}
