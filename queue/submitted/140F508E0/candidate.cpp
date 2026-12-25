// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x876];
    unsigned char n876;                     // 0x876
};

extern int g_000000014A890FD8;   // 0x000000014A890FD8
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140348450(void*, int, void*);   // 0x0000000140348450
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void* sub_0000000140F4FE90(void*);   // 0x0000000140F4FE90
void sub_000000014158F980();   // 0x000000014158F980
int sub_00000001416CC470();   // 0x00000001416CC470

// 0x0000000140F508E0
void* sub_0000000140F508E0(void** pArg1, void* pArg2, void* pArg3)
{
    sub_000000014158F980();
    sub_0000000140535F70(!sub_0000000140336790() ? true : false);
    sub_0000000140F4FE90(&sub_00000001403341C0()->n876);
    sub_00000001416CC470();
    int nLocal1;
    void* pLocal2 = sub_0000000140348450(&nLocal1, g_000000014A890FD8, *pArg1);
    int nLocal3;
    void* pLocal4 = &nLocal3;
    void* pLocal5 = sub_00000001403E76A0(pArg3, pLocal4);
    sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal2, pLocal5));
    sub_0000000140356B70(&nLocal1);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
