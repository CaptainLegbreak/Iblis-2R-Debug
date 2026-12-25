// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451FC210;
struct Object_1451FC210
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void sub_00000001451FBF00(void*);   // 0x00000001451FBF00
void sub_00000001451FBF20(void*);   // 0x00000001451FBF20
void sub_00000001451FBF40(void*);   // 0x00000001451FBF40
void* sub_00000001451FC2D0(void*, void*);   // 0x00000001451FC2D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001451FC340(void*, void*);   // 0x00000001451FC340
void* sub_00000001451FC3B0(void*, void*);   // 0x00000001451FC3B0
extern "C" __declspec(dllimport) void CoUninitialize();

// 0x00000001451FC210
void sub_00000001451FC210(Object_1451FC210* pArg1)
{
    sub_00000001451FC3B0(&pArg1->n18, nullptr);
    sub_00000001451FC340(&pArg1->n10, nullptr);
    sub_00000001451FC2D0(&pArg1->n08, nullptr);
    if (pArg1->n00)
        CoUninitialize();
    sub_00000001451FBF40(&pArg1->n18);
    sub_00000001451FBF20(&pArg1->n10);
    sub_00000001451FBF00(&pArg1->n08);
}
