// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_14038FF10;
struct Object_143F15E50;
struct Object_143F15E50
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14038FF10
{
    char _unk0x00[0x190];
    void* p190;                             // 0x190
};

void sub_0000000140366F00(void*);   // 0x0000000140366F00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void* sub_0000000141633C00(void*);   // 0x0000000141633C00
void* sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
// iblis: differs its result is read at the size this caller uses
void* sub_0000000143F1A140(void*, void*);   // 0x0000000143F1A140

// 0x0000000143F15E50
void sub_0000000143F15E50(Object_14038FF10* pArg1, void* pArg2)
{
    Object_143F15E50* pLocal1 = (Object_143F15E50*)sub_0000000143F1A140(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1)
    {
        if (pLocal1->n10 > -1)
        {
            void* pLocal2 = pArg1->p190;
            sub_00000001416872D0(pLocal2, pLocal1->n10, 0, 2);
        }
        else if (sub_000000014038FF10(pArg1))
            sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    sub_0000000140366F00(pArg2);
}
