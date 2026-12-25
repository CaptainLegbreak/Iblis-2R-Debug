// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1408AF2F0;
struct Object_141602490;
struct Object_1416B5180;
struct Object_1416B5180_1;
struct Object_1416B5180_2;
struct Object_1416B5180_3;
struct Object_1416B5180_4;
struct Object_1416B6CA0;
struct Object_1416B5180_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1416B5180_3
{
    void* _unk0x00[3];
};
struct Object_1416B5180_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1416B5180_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1416B5180
{
    void* _unk0x00[2];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x2A0];
    Object_141602490* p2A0;                 // 0x2A0
};

extern Object_1416B6CA0* g_000000014ABD7380;   // 0x000000014ABD7380
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001408AF2F0(Object_1408AF2F0*, void*);   // 0x00000001408AF2F0
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415F20C0(D2UIWidgetStrc*);   // 0x00000001415F20C0
void* sub_0000000141602490(Object_141602490*, void*);   // 0x0000000141602490
void* sub_000000014160FF30(void*);   // 0x000000014160FF30
void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0
void sub_00000001416B55E0(void*, void*);   // 0x00000001416B55E0
void* sub_00000001416B65B0(void*, void*);   // 0x00000001416B65B0
bool sub_00000001416B6CA0(Object_1416B6CA0*);   // 0x00000001416B6CA0
void sub_00000001416B6DA0(void*);   // 0x00000001416B6DA0

// 0x00000001416B5180
void sub_00000001416B5180(D2UIWidgetStrc* pArg1)
{
    sub_00000001415F20C0(pArg1);
    if (g_000000014ABD7380)
    {
        Object_1416B5180 tLocal1;
        float fLocal2 = (float)((Object_1416B5180_1*)sub_000000014069E3F0(g_000000014ABD7380, &tLocal1))->n08;
        Object_1416B5180_2 tLocal3;
        tLocal3.n00 = (int)(fLocal2 / sub_000000014069E380(pArg1));
        Object_141602490* pLocal4 = pArg1->p2A0;
        Object_1416B5180_3 tLocal5;
        tLocal3.n04 = ((Object_1416B5180_4*)sub_0000000141602490(pLocal4, &tLocal5))->n0C;
        Object_141602490* pLocal6 = pArg1->p2A0;
        sub_00000001408AF2F0((Object_1408AF2F0*)pLocal6, &tLocal3);
        void* pLocal7 = sub_000000014160FF30(pArg1->p2A0);
        void* pLocal8 = sub_00000001416B65B0(pLocal7, (void*)"Image");
        sub_00000001415B0B50(pLocal8, &tLocal3);
        void* pLocal9 = sub_0000000140FAE990(pArg1, (void*)"ScrollController");
        if (pLocal9)
        {
            if (!sub_00000001416B6CA0(g_000000014ABD7380))
                sub_00000001416B6DA0(pLocal9);
            else
                sub_00000001416172B0(pLocal9, 1.0f, 0);
        }
        sub_00000001416B55E0(pArg1, g_000000014ABD7380);
    }
}
