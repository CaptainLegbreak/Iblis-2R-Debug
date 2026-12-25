// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403425F0;
struct Object_140345970;
struct Object_1403425F0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_140345970
{
    char _unk0x00[0x18];
};

extern char g_0000000149D2B558[];   // 0x0000000149D2B558
extern char g_0000000149D2B630[];   // 0x0000000149D2B630
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void sub_0000000140342B10();   // 0x0000000140342B10
void* sub_0000000140343010(void*, void*, void*);   // 0x0000000140343010
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_00000001403452D0(void*);   // 0x00000001403452D0
void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void* sub_0000000140345AC0(void*, void*);   // 0x0000000140345AC0
bool sub_0000000142A17030(void*, void*, int);   // 0x0000000142A17030

// 0x00000001403425F0
void sub_00000001403425F0()
{
    int nLocal1 = 2;
    sub_0000000142A17030(nullptr, nullptr, 2);
    Object_1403425F0 tLocal2;
    sub_00000001403452D0(&tLocal2);
    tLocal2.n28 = 2;
    sub_00000001403440A0(&tLocal2, (void*)"DebugViewConnection");
    sub_000000014033ABD0(g_0000000149D2B630, 1);
    Object_140345970 tLocal3;
    sub_0000000140345AC0(g_0000000149D2B558, sub_0000000140343010(&tLocal3, &tLocal2, (void*)sub_0000000140342B10));
    sub_0000000140345970(&tLocal3);
}
