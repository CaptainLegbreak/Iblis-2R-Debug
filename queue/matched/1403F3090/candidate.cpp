// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403F3090;
#pragma pack(push, 1)
struct Object_1403F3090
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
    void* _unk0x10[1];
};
#pragma pack(pop)

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070

// 0x00000001403F3090
void* sub_00000001403F3090()
{
    int nLocal2 = g_00000001499557E0;
    if (sub_00000001403F2ED0() == 1 || sub_00000001403F2ED0() == 2)
    {
        nLocal2 = nLocal2 / 2;
    }
    int nLocal3 = sub_00000001403F3050();
    Object_1403F3090 tLocal1;
    *(int*)((char*)&tLocal1 + 4) = nLocal3 + nLocal2 / 2;
    tLocal1.n00 = sub_00000001403F3070();
    *(int*)((char*)&tLocal1 + 8) = tLocal1.n00 + g_00000001499557E4 / 2;
    return tLocal1.p04;
}
