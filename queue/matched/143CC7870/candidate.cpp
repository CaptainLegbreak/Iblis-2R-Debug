// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC7870;
struct Object_143CC7870_1;
struct Object_143CC7870_2;
struct Object_143CC7870_2
{
    char _unk0x00[0x38];
};
struct Object_143CC7870_1
{
    char _unk0x00[0x30];
};
struct Object_143CC7870
{
    char _unk0x00[0x2F040];
    void* p2F040;                           // 0x2F040
    char _unk0x2F048[0x208];
    void* p2F250;                           // 0x2F250
};

extern void* g_00000001485CD418;   // 0x00000001485CD418
void* sub_0000000143CC7A00(void*, void*);   // 0x0000000143CC7A00
void sub_0000000143CD1C10(void*, void*, void*);   // 0x0000000143CD1C10
void* sub_0000000143CD3890(void*);   // 0x0000000143CD3890
void* sub_0000000143CD3F20(void*, void*, void*);   // 0x0000000143CD3F20
void sub_0000000143CD6370(void*);   // 0x0000000143CD6370
void sub_0000000143CD6AE0(void*);   // 0x0000000143CD6AE0
bool sub_0000000143CD7390(void*, void*);   // 0x0000000143CD7390
void sub_0000000143CD8DE0(void*, void*, void*, void*);   // 0x0000000143CD8DE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001453D5740(void*);   // 0x00000001453D5740
void sub_00000001453D5790(void*);   // 0x00000001453D5790

// 0x0000000143CC7870
void sub_0000000143CC7870(Object_143CC7870* pArg1, void* pArg2)
{
    if (sub_0000000143CD7390(pArg1->p2F040, g_00000001485CD418))
    {
        void* pLocal1;
        void* pLocal2 = sub_0000000143CC7A00(pArg1, &pLocal1);
        sub_0000000143CD8DE0(pArg2, nullptr, nullptr, pLocal2);
    }
    else
    {
        void* pLocal3 = pArg1->p2F250;
        Object_143CC7870_1 tLocal4;
        void* pLocal5 = sub_0000000143CD3F20(&tLocal4, sub_0000000143CD3890(pArg2), pArg1);
        Object_143CC7870_2 tLocal6;
        void* pLocal7 = sub_00000001453D5740(&tLocal6);
        sub_0000000143CD1C10(pLocal3, pLocal7, pLocal5);
        sub_00000001453D5790(&tLocal6);
        sub_0000000143CD6370(&tLocal4);
    }
    sub_0000000143CD6AE0(pArg2);
}
