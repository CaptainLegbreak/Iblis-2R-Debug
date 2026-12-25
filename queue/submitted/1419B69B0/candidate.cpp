// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B69B0;
struct Object_1419B69B0
{
    char _unk0x00[0x420];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140F66BF0(void*);   // 0x0000000140F66BF0
float sub_0000000140F67700(void*);   // 0x0000000140F67700
void* sub_00000001436EF940(void*);   // 0x00000001436EF940
void sub_00000001436EFD00(void*);   // 0x00000001436EFD00
void sub_00000001436EFE40(void*, void*);   // 0x00000001436EFE40
void sub_00000001436F00D0(void*, void*);   // 0x00000001436F00D0
void sub_00000001436F01B0(void*, float);   // 0x00000001436F01B0
bool sub_00000001436F0410();   // 0x00000001436F0410

// 0x00000001419B69B0
void sub_00000001419B69B0(void*** pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (!**pArg1)
    {
        **pArg1 = sub_00000001436EF940(nullptr);
        void* pLocal1 = **pArg1;
        sub_00000001436F00D0(pLocal1, (void*)"Fetching files from TACT...");
        sub_00000001436EFD00(**pArg1);
    }
    float fLocal2 = (float)(unsigned int)nArg2 / (float)(unsigned int)nArg3;
    Object_1419B69B0 tLocal3;
    sub_0000000140F66BF0(&tLocal3);
    void* pLocal4 = sub_0000000140396840(pArg4);
    int nLocal5 = (int)sub_00000001403E5730(pArg4);
    sub_00000001404109E0(&tLocal3, (void*)"Progress: %d / %d files (%2.0f%%)\nCurrent File: %.*s", nArg2, nArg3, (double)(1e+02f * fLocal2), nLocal5, pLocal4);
    void* pLocal6 = **pArg1;
    sub_00000001436F01B0(pLocal6, fLocal2);
    void* pLocal7 = **pArg1;
    void* pLocal8 = sub_000000014033DC20(&tLocal3);
    sub_00000001436EFE40(pLocal7, pLocal8);
    sub_00000001436F0410();
    sub_0000000140F67700(&tLocal3);
}
