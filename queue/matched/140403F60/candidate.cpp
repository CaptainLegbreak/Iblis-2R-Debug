// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_140403F60;
struct Object_140403F60
{
    void* _unk0x00[2];
};
struct Object_14038FF10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

extern char g_0000000145BE68F8[];   // 0x0000000145BE68F8
extern int g_0000000149D3AD28;   // 0x0000000149D3AD28
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140365D40(void*, int);   // 0x0000000140365D40
void sub_00000001403691A0();   // 0x00000001403691A0
void sub_000000014036ADF0();   // 0x000000014036ADF0
void sub_000000014036AE60();   // 0x000000014036AE60
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_0000000140403DD0();   // 0x0000000140403DD0
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_000000014040CA70(void*);   // 0x000000014040CA70
void* sub_000000014040CAA0(void*);   // 0x000000014040CAA0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void CursorDraw();   // 0x0000000140536540
int PrismStartDraw(int, unsigned char, unsigned char, unsigned char);   // 0x0000000140FFE8B0
void PrismEndDraw();   // 0x0000000140FFED90
void sub_0000000141003050();   // 0x0000000141003050
void sub_0000000141003C90();   // 0x0000000141003C90
void* sub_000000014158F760(void*);   // 0x000000014158F760
void sub_0000000141591F10();   // 0x0000000141591F10
void sub_00000001416D3F50();   // 0x00000001416D3F50
void sub_0000000143E32EA0();   // 0x0000000143E32EA0

// 0x0000000140403F60
void UIDrawLoadScreen(unsigned char nArg1)
{
    Object_140403F60 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BE68F8, 1);
    sub_0000000141003050();
    CursorDraw();
    sub_00000001403691A0();
    sub_00000001416D3F50();
    if (!PrismStartDraw(1, 0, 0, 0))
    {
        if (nArg1)
            ++g_0000000149D3AD28;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000141003C90();
    if (!sub_0000000140404390())
        sub_0000000140403DD0();
    Object_14038FF10* pLocal2 = (Object_14038FF10*)sub_000000014040CA70((void*)"LoadScreenPanel");
    if (nArg1 && pLocal2)
    {
        int nLocal3 = g_0000000149D3AD28;
        ++g_0000000149D3AD28;
        sub_0000000140365D40(pLocal2, nLocal3);
    }
    if (pLocal2 && sub_000000014040F370(pLocal2))
        pLocal2->Slot2();
    sub_0000000141591F10();
    Object_14038FF10* pLocal4 = (Object_14038FF10*)sub_000000014040CAA0((void*)"SaveIndicatorPanel");
    Object_14038FF10* pLocal5 = (Object_14038FF10*)sub_000000014158F760((void*)"InGameMoviePlayerPanel");
    if (pLocal4 && sub_000000014040F370(pLocal4))
        pLocal4->Slot2();
    if (pLocal5 && sub_000000014040F370(pLocal5))
        pLocal5->Slot2();
    if (pLocal2 && sub_000000014038FF10(pLocal2))
        pLocal2->Slot3();
    if (pLocal4 && sub_000000014038FF10(pLocal4))
        pLocal4->Slot3();
    if (pLocal5 && sub_000000014038FF10(pLocal5))
        pLocal5->Slot3();
    PrismEndDraw();
    sub_0000000143E32EA0();
    sub_000000014036ADF0();
    sub_000000014036AE60();
    sub_000000014033AAB0(&tLocal1);
}
