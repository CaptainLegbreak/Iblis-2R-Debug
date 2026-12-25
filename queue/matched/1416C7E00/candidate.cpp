// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_0000000140755B80;
struct Object_1415B7850;
struct Object_141614940;
struct Object_1416C63D0;
struct Object_1416C7E00;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_00000001415F2B80_Object;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1416C7E00
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    char _unk0x180[0x8];
    void* p188;                             // 0x188
    char _unk0x190[0x8];
    void* p198;                             // 0x198
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0_Arg(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void* sub_0000000141600200(void*);   // 0x0000000141600200
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_00000001416C63D0(Object_1416C63D0*);   // 0x00000001416C63D0
void* sub_00000001416C70F0(void*);   // 0x00000001416C70F0
void* sub_00000001416C7270(void*);   // 0x00000001416C7270
void sub_00000001416CA6E0(void*, unsigned char);   // 0x00000001416CA6E0

// 0x00000001416C7E00
void sub_00000001416C7E00(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p188 = sub_0000000140699470(pArg1, (void*)"OnlineStatus");
    pArg1->p178 = sub_00000001407A4320(pArg1, (void*)"OnlineStatusOptions");
    if (pArg1->p178)
    {
        void* pLocal1 = sub_00000001416C63D0((Object_1416C63D0*)sub_000000014168C990());
        Object_1416C7E00* pLocal2 = (Object_1416C7E00*)sub_00000001416C70F0(pLocal1);
        for (Object_1416C7E00* pLocal3 = (Object_1416C7E00*)sub_00000001416C7270(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_1416C7E00* pLocal4 = pLocal2;
            Widget* pLocal5 = (Widget*)sub_0000000141600200(pArg1->p178);
            Widget* pLocal6 = FindTile_140496060(pLocal5, (char const*)"OnlineStatusGem");
            if (pLocal6)
                sub_00000001415B7850((Object_1415B7850*)pLocal6, pLocal4->n04);
            Buffer tLocal7;
            unsigned char nLocal8;
            sub_00000001403353E0_Arg(&tLocal7, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg(&pLocal4->n08)), (unsigned long long)sub_0000000140335370(&nLocal8));
            sub_0000000141614940((Object_141614940*)pLocal5, &tLocal7);
            FreeBuffer(tLocal7);
        }
        sub_00000001416CA6E0(pArg1, 0);
    }
    pArg1->p198 = sub_0000000140F7D0D0(pArg1, (void*)"Legend");
    sub_00000001415B01F0(pArg1);
}
