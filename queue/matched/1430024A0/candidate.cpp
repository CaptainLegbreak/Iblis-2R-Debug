// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430024A0;
struct Object_1430024A0
{
    char _unk0x00[0x368];
    unsigned char n368;                     // 0x368
};

void sub_0000000142C9CEA0(void*);   // 0x0000000142C9CEA0
void* sub_0000000143003700(void*, void*, void*);   // 0x0000000143003700
void* sub_0000000143005540(void*);   // 0x0000000143005540
void* sub_00000001430055D0(void*);   // 0x00000001430055D0
void* sub_00000001430056B0(void*, void*);   // 0x00000001430056B0

// 0x00000001430024A0
void sub_00000001430024A0(Object_1430024A0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001430055D0(&pArg1->n368);
    void* pLocal3 = sub_0000000143005540(&pArg1->n368);
    void* pLocal4 = sub_0000000143003700(pLocal3, pLocal2, pLocal1);
    if (pLocal4 != sub_00000001430055D0(&pArg1->n368))
    {
        void* pLocal5 = &pArg1->n368;
        sub_00000001430056B0(pLocal5, pLocal4);
    }
    sub_0000000142C9CEA0(pArg2);
}
