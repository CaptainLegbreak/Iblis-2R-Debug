// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C6E00;
struct sub_000000014033A950_Object;
struct Object_1419C6E00
{
    char _unk0x00[0x60];
};

extern char g_000000014AF74B38[];   // 0x000000014AF74B38
extern char g_000000014AF74B50[];   // 0x000000014AF74B50
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void* sub_00000001419C8010(void*, void*, void*, void*);   // 0x00000001419C8010
bool sub_00000001419C8590(void*, void*);   // 0x00000001419C8590
void* sub_00000001419C8630(void*);   // 0x00000001419C8630
void* sub_00000001419C8EE0(void*, void*);   // 0x00000001419C8EE0
void* sub_00000001419C9040(void*, void*);   // 0x00000001419C9040
void* sub_00000001419C9080(void*, void*, void*, void*);   // 0x00000001419C9080

// 0x00000001419C6E00
void* sub_00000001419C6E00(void* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AF74B50);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_00000001419C9040(g_000000014AF74B38, &pLocal2);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_00000001419C8EE0(g_000000014AF74B38, &pLocal4);
    void* pLocal6;
    sub_00000001419C8010(&pLocal6, pLocal5, pLocal3, &pArg1);
    void* pLocal7;
    if (sub_00000001419C8590(&pLocal6, sub_00000001419C9040(g_000000014AF74B38, &pLocal7)))
    {
        unsigned char nLocal8;
        void* pLocal9 = sub_0000000140335370(&nLocal8);
        void* pLocal10 = pArg1;
        Object_1419C6E00 tLocal11;
        sub_00000001408FC0C0(&tLocal11, pLocal10, pLocal9);
        void* pLocal12;
        void* pLocal13 = *(void**)sub_00000001419C8EE0(g_000000014AF74B38, &pLocal12);
        void* pLocal14;
        pLocal6 = *(void**)sub_00000001419C9080(g_000000014AF74B38, &pLocal14, pLocal13, &tLocal11);
        sub_0000000140572060(&tLocal11);
    }
    void* pLocal15 = sub_000000014033DC20(sub_00000001419C8630(&pLocal6));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal15;
}
