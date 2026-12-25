// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14074C0B0;
struct Object_140FC3390;
struct Object_1440184E0;
struct Object_14401CB40;
struct Object_1440184E0
{
    char _unk0x00[0x122];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
    char _unk0x184[0x3C];
    Object_140FC3390* p1C0;                 // 0x1C0
    Object_140FC3390* p1C8;                 // 0x1C8
    Object_14074C0B0* p1D0;                 // 0x1D0
    Object_14074C0B0* p1D8;                 // 0x1D8
    Object_14074C0B0* p1E0;                 // 0x1E0
    Object_14074C0B0* p1E8;                 // 0x1E8
};

bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
int sub_0000000140FAF850(void*, void*);   // 0x0000000140FAF850
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
bool sub_0000000143C5DCC0(unsigned short, int, unsigned char);   // 0x0000000143C5DCC0
void* sub_0000000143EC2220();   // 0x0000000143EC2220
void* sub_0000000143EC22F0();   // 0x0000000143EC22F0
void* sub_0000000143EC23D0();   // 0x0000000143EC23D0
void* sub_0000000143EC24A0();   // 0x0000000143EC24A0
void* sub_0000000143EC2570();   // 0x0000000143EC2570
void* sub_0000000143EC2640();   // 0x0000000143EC2640
void* sub_0000000143EC2710();   // 0x0000000143EC2710
int sub_000000014401CB40(Object_14401CB40*);   // 0x000000014401CB40

// 0x00000001440184E0
void sub_00000001440184E0(D2UIWidgetStrc* pArg1)
{
    void* pLocal1 = sub_0000000143EC2220();
    int nLocal2 = pArg1->n180;
    sub_0000000142A485A0(pLocal1, nLocal2);
    if (pArg1->p1C0)
    {
        void* pLocal3 = sub_0000000140FC3390(pArg1->p1C0);
        int nLocal4 = sub_000000014401CB40((Object_14401CB40*)pArg1->p1C0);
        int nLocal5 = sub_0000000140FAF850(pLocal3, &nLocal4);
        void* pLocal6 = sub_0000000143EC22F0();
        sub_0000000142A485A0(pLocal6, nLocal5);
    }
    if (pArg1->p1C8)
    {
        void* pLocal7 = sub_0000000140FC3390(pArg1->p1C8);
        int nLocal8 = sub_000000014401CB40((Object_14401CB40*)pArg1->p1C8);
        int nLocal9 = sub_0000000140FAF850(pLocal7, &nLocal8);
        void* pLocal10 = sub_0000000143EC23D0();
        sub_0000000142A485A0(pLocal10, nLocal9);
    }
    if (pArg1->p1D0)
    {
        void* pLocal11 = sub_0000000143EC24A0();
        int nLocal12 = sub_000000014074C0B0(pArg1->p1D0);
        sub_0000000142A485A0(pLocal11, nLocal12);
    }
    if (pArg1->p1E0)
    {
        void* pLocal13 = sub_0000000143EC2570();
        int nLocal14 = sub_000000014074C0B0(pArg1->p1E0);
        sub_0000000142A485A0(pLocal13, nLocal14);
    }
    if (pArg1->p1D8)
    {
        void* pLocal15 = sub_0000000143EC2640();
        int nLocal16 = sub_000000014074C0B0(pArg1->p1D8);
        sub_0000000142A485A0(pLocal15, nLocal16);
    }
    Object_1440184E0* pLocal17 = (Object_1440184E0*)sub_0000000140F53D60();
    if (pArg1->p1E8 && pLocal17 && sub_0000000143C5DCC0(pLocal17->n122, pArg1->n180, pLocal17->n124))
    {
        void* pLocal18 = sub_0000000143EC2710();
        int nLocal19 = sub_000000014074C0B0(pArg1->p1E8);
        sub_0000000142A485A0(pLocal18, nLocal19);
    }
    sub_00000001415B5FB0(pArg1);
    OnClosed(pArg1);
}
