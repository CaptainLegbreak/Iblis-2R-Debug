// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140513110;
struct Object_143F8CA10;
struct Unk_14010F420_UI;
struct D2UIWidgetStrc
{
    char _unk0x00[0x168];
    Object_143F8CA10* p168;                 // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    char _unk0x17E[0x2];
    int n180;                               // 0x180
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
int sub_000000014069E540(void*);   // 0x000000014069E540
void sub_00000001408DAD00(void*, unsigned int);   // 0x00000001408DAD00
int sub_00000001408DB320(void*, void*);   // 0x00000001408DB320
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
Unk_14010F420_UI* sub_000000014158F860();   // 0x000000014158F860
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void* sub_0000000143F8C5D0(void*, void*);   // 0x0000000143F8C5D0
void sub_0000000143F8CA10(Object_143F8CA10*, int);   // 0x0000000143F8CA10

// 0x0000000143F8B400
void sub_0000000143F8B400(D2UIWidgetStrc* pArg1)
{
    if (pArg1->p168)
    {
        Unk_14010F420_UI* pLocal1 = sub_000000014158F860();
        pArg1->p170 = (unsigned short*)sub_0000000143F8C5D0(pLocal1, (void*)0x2515A21977428376);
        Object_143F8CA10* pLocal2 = pArg1->p168;
        int nLocal3 = sub_000000014069E540(pArg1);
        int nLocal4 = nLocal3 + sub_00000001408DC000(pArg1) + pArg1->n178;
        sub_0000000143F8CA10(pLocal2, nLocal4);
        Object_143F8CA10* pLocal5 = pArg1->p168;
        sub_00000001408DAD00(pLocal5, *pArg1->p170);
        pArg1->n17C = 0;
        Object_143F8CA10* pLocal6 = pArg1->p168;
        void* pLocal7 = sub_0000000140F44550(*pArg1->p170);
        pArg1->n180 = sub_00000001408DB320(pLocal6, pLocal7);
        pArg1->n17D = 0;
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        if (sub_0000000140336790())
            sub_00000001415B5F80(pArg1);
        OnOpened((D2RLoadingStrc*)pArg1);
    }
}
