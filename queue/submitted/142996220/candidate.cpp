// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImVec4;
struct Object_142996220;
struct Object_142996220_1;
struct Object_142996220_2;
struct Object_142996220_3;
struct Object_142996220_1;
struct Object_142996220
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
};
struct Object_142996220_1
{
    void* _unk0x00[1];
    int _unk0x08;
    float f0C;                          // 0x0C
};
struct Object_142996220_3
{
    void* _unk0x00[2];
};
struct Object_142996220_2
{
    float f00;                          // 0x00
    char _unk0x04[0xB4];
    Object_142996220_3 aB8[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
unsigned int sub_000000014299A8B0(ImVec4 const&);   // 0x000000014299A8B0

// 0x0000000142996220
int sub_0000000142996220(int nArg1, float fArg2)
{
    Object_142996220_2* pLocal1 = (Object_142996220_2*)(&((Object_142996220*)GImGui_00000001434F0E50)->n1568);
    Object_142996220_1 tLocal2;
    tLocal2 = *(Object_142996220_1*)(&pLocal1->aB8[nArg1]);
    tLocal2.f0C *= pLocal1->f00 * fArg2;
    return sub_000000014299A8B0(*(ImVec4 const*)(&tLocal2));
}
