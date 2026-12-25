// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A11890;
struct Object_140A11890_1;
struct Object_140A11890_1
{
    void* _unk0x00[2];
};
struct Object_140A11890
{
    void* _unk0x00[2];
};

void sub_0000000140A125E0(void*, void*, void*);   // 0x0000000140A125E0
void* sub_0000000140A18800(void*, void*, void*);   // 0x0000000140A18800

// 0x0000000140A11890
void sub_0000000140A11890(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140A11890 tLocal1;
    Object_140A11890_1 tLocal2;
    tLocal2 = *(Object_140A11890_1*)sub_0000000140A18800(&tLocal1, pArg2, &nArg3);
    sub_0000000140A125E0(pArg1, (void*)"desecrated_zones", &tLocal2);
}
