// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Object_1415A2C20;
struct Object_1415A2DD0;
struct Object_141614940;
struct Object_143EF7410;
struct Owner_00000001413418C0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2UIWidgetStrc
{
    char _unk0x00[0x830];
    unsigned char n830;                     // 0x830
    char _unk0x831[0x87];
    int n8B8;                               // 0x8B8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void* sub_0000000143EF7410(Object_143EF7410*);   // 0x0000000143EF7410
void sub_0000000143F9BA70(void*, void*, int);   // 0x0000000143F9BA70

// 0x0000000143EF48C0
void sub_0000000143EF48C0(D2UIWidgetStrc* pArg1)
{
    if (pArg1->n8B8 != 0 && (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0(pArg1)) && !pArg1->n830)
    {
        int nLocal1 = sub_00000001415A2C20((Object_1415A2C20*)pArg1);
        Object_143EF7410* pLocal2 = (Object_143EF7410*)sub_00000001415A2DD0((Object_1415A2DD0*)pArg1);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000143EF7410(pLocal2);
            if (pLocal3)
            {
                Buffer tLocal4;
                sub_0000000143F9BA70(pLocal3, &tLocal4, nLocal1);
                sub_0000000141614940((Object_141614940*)pArg1, &tLocal4);
                FreeBuffer(tLocal4);
            }
        }
        pArg1->n830 = 1;
    }
    Update((Owner_00000001413418C0*)pArg1);
}
