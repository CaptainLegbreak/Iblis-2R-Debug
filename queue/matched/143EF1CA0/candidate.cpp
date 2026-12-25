// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Owner_00000001413418C0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_0000000143EF1FF0(void*, void*);   // 0x0000000143EF1FF0

// 0x0000000143EF1CA0
void sub_0000000143EF1CA0(D2UIWidgetStrc* pArg1)
{
    unsigned char nLocal1 = !sub_00000001415E72B0(pArg1) && !sub_00000001415E72F0(pArg1) ? false : true;
    if (nLocal1)
    {
        Buffer tLocal2;
        String_000000014005D040(&pArg1->n88, sub_0000000143EF1FF0(pArg1, &tLocal2));
        FreeBuffer(tLocal2);
    }
    Update((Owner_00000001413418C0*)pArg1);
}
