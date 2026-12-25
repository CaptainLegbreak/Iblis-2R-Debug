// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_1415B5A30_This;
struct Object_1415D2760;
struct Object_1415D2760_1;
struct Object_1415B5A30_This
{
    void* sub_00000001415B5A30(void*);   // 0x00000001415B5A30
    char _unk0x00[0x8];
};
struct Object_1415D2760_1
{
    void* _unk0x00[3];
};
struct Object_1415D2760
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14038FF10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
};

extern char g_000000014ABD04D0[];   // 0x000000014ABD04D0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014072C410(void*);   // 0x000000014072C410
bool sub_00000001415B2D20(void*, void*);   // 0x00000001415B2D20
void* sub_00000001415B3350(void*);   // 0x00000001415B3350
void* sub_00000001415B3E30(void*);   // 0x00000001415B3E30
void* sub_00000001415B5960(void*, void*);   // 0x00000001415B5960
bool sub_00000001415D6560(void*, void*);   // 0x00000001415D6560
void* sub_00000001415D65B0(void*);   // 0x00000001415D65B0
void* sub_00000001415D7000(void*, void*);   // 0x00000001415D7000
void* sub_00000001415D70E0(void*, void*, void*);   // 0x00000001415D70E0

// 0x00000001415D2760
void* sub_00000001415D2760(Object_14038FF10* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_14038FF10* pLocal1 = nullptr;
    if (!nArg3 || GetVisible(pArg1))
    {
        void* pLocal2 = &pArg1->n58;
        void* pLocal3;
        sub_00000001415B5960(pLocal2, &pLocal3);
        void* pLocal4;
        for (; sub_00000001415B2D20(&pLocal3, ((Object_1415B5A30_This*)(&pArg1->n58))->sub_00000001415B5A30(&pLocal4)); sub_00000001415B3E30(&pLocal3))
        {
            if (sub_00000001415B3350(sub_000000014072C410(sub_00000001415D65B0(&pLocal3))))
            {
                unsigned char nLocal5;
                void* pLocal6 = sub_0000000140335370(&nLocal5);
                void* pLocal7 = sub_0000000140699950(sub_000000014072C410(sub_00000001415D65B0(&pLocal3)));
                Buffer tLocal8;
                sub_00000001403353E0(&tLocal8, (void const*)pLocal7, (unsigned long long)pLocal6);
                Object_1415D2760 tLocal9;
                sub_00000001415D70E0(g_000000014ABD04D0, &tLocal9, &tLocal8);
                FreeBuffer(tLocal8);
                Object_1415D2760_1 tLocal10;
                if (sub_00000001415D6560(&tLocal9, sub_00000001415D7000(g_000000014ABD04D0, &tLocal10)))
                    continue;
            }
            void* pLocal11 = sub_000000014072C410(sub_00000001415D65B0(&pLocal3));
            Object_14038FF10* pLocal12 = (Object_14038FF10*)sub_00000001415D2760((Object_14038FF10*)pLocal11, pArg2, nArg3);
            if (pLocal12)
            {
                pLocal1 = pLocal12;
                break;
            }
        }
        if (!pLocal1 && pArg1->Slot8(pArg2))
            pLocal1 = pArg1;
    }
    return pLocal1;
}
