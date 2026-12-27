// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B69B0;
struct Object_1419B69B0
{
    char _unk0x00[0x420];
};

void* c_str(void*);   // 0x000000014033DC20
void* data(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140F66BF0(void*);   // 0x0000000140F66BF0
float sub_0000000140F67700(void*);   // 0x0000000140F67700
namespace OsProgressDialog {
void* Create(void*);   // 0x00000001436EF940
}
void sub_00000001436EFD00(void*);   // 0x00000001436EFD00
void sub_00000001436EFE40(void*, void*);   // 0x00000001436EFE40
void sub_00000001436F00D0(void*, void*);   // 0x00000001436F00D0
namespace OsProgressDialog {
void SetValue(void*, float);   // 0x00000001436F01B0
}
bool sub_00000001436F0410();   // 0x00000001436F0410

// 0x00000001419B69B0
void sub_00000001419B69B0(void*** pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (!**pArg1)
    {
        **pArg1 = OsProgressDialog::Create(nullptr);
        void* pLocal1 = **pArg1;
        sub_00000001436F00D0(pLocal1, (void*)"Fetching files from TACT...");
        sub_00000001436EFD00(**pArg1);
    }
    float fLocal2 = (float)(unsigned int)nArg2 / (float)(unsigned int)nArg3;
    Object_1419B69B0 tLocal3;
    sub_0000000140F66BF0(&tLocal3);
    void* pLocal4 = data(pArg4);
    int nLocal5 = (int)size(pArg4);
    Format(&tLocal3, (void*)"Progress: %d / %d files (%2.0f%%)\nCurrent File: %.*s", nArg2, nArg3, (double)(1e+02f * fLocal2), nLocal5, pLocal4);
    void* pLocal6 = **pArg1;
    OsProgressDialog::SetValue(pLocal6, fLocal2);
    void* pLocal7 = **pArg1;
    void* pLocal8 = c_str(&tLocal3);
    sub_00000001436EFE40(pLocal7, pLocal8);
    sub_00000001436F0410();
    sub_0000000140F67700(&tLocal3);
}
