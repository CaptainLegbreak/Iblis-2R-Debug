// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_14040E680;
struct Object_140536740;
struct UNIT;
struct Object_140536740
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145C23E81;   // 0x0000000145C23E81
extern char g_0000000145C24778[];   // 0x0000000145C24778
extern char g_0000000149DC71B8[];   // 0x0000000149DC71B8
extern UNIT* g_0000000149DC7290;   // 0x0000000149DC7290
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void sub_0000000140405F00(void*, void*, void*, float, Object_14040E680*);   // 0x0000000140405F00
void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_0000000140531CE0(void*, float);   // 0x0000000140531CE0
void* sub_00000001405393B0(void*, unsigned char);   // 0x00000001405393B0
bool sub_0000000140539790(void*);   // 0x0000000140539790
void* sub_00000001405397D0(void*);   // 0x00000001405397D0
void* sub_0000000140539830(void*);   // 0x0000000140539830
bool sub_000000014053AE40(void*, int, int, unsigned char);   // 0x000000014053AE40
float GetScale_14019F160();   // 0x000000014158F060
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880
void* sub_00000001416CC800();   // 0x00000001416CC800
void sub_00000001436EDCA0(void*, unsigned char);   // 0x00000001436EDCA0

// 0x0000000140536740
void CursorDrawItem(void* pArg1)
{
    Object_140536740 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C24778, 1);
    void* pLocal2 = sub_00000001416CC800();
    sub_00000001436EDCA0(pLocal2, 0);
    if (GetRenderingToHD())
    {
        if (sub_0000000140539790(g_0000000149DC71B8))
        {
            float fLocal3 = GetScale_14019F160();
            void* pLocal4;
            void* pLocal5 = &pLocal4;
            void* pLocal6 = sub_00000001405397D0(g_0000000149DC71B8);
            void* pLocal7;
            void* pLocal8 = sub_00000001403916E0((Object_1403916E0_1*)sub_00000001415B6880(pLocal6, &pLocal7, 0));
            void* pLocal9 = sub_0000000140531CE0(&pLocal8, 2.0f);
            void* pLocal10 = sub_000000014040E7A0(&pLocal9, fLocal3);
            void* pLocal11 = sub_000000014040F410(&pLocal10);
            void* pLocal12 = sub_0000000140357670(&pArg1, &pLocal11);
            Object_14040E680* pLocal13 = (Object_14040E680*)sub_00000001405393B0(pLocal5, g_0000000145C23E81);
            void* pLocal14 = pLocal12;
            void* pLocal15 = pLocal14;
            void* pLocal16 = sub_0000000140539830(g_0000000149DC71B8);
            UNIT* pLocal17 = g_0000000149DC7290;
            sub_0000000140405F00(pLocal17, pLocal16, pLocal15, fLocal3, pLocal13);
        }
    }
    else
        sub_000000014053AE40(g_0000000149DC7290, (int)pArg1, *(int*)((char*)&pArg1 + 4), 1);
    sub_000000014033AAB0(&tLocal1);
}
