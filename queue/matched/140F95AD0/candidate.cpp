// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1415EC9C0;
struct Object_140F95AD0;
struct Object_140F95AD0_1;
struct Object_140F95AD0
{
    char _unk0x00[0x647];
    unsigned char n647;                 // 0x647
};
struct Object_140F95AD0_1
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_00000001403F6670();   // 0x00000001403F6670
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void sub_00000001415EB2B0(Object_1415EC9C0*, int, unsigned char);   // 0x00000001415EB2B0

// 0x0000000140F95AD0
void sub_0000000140F95AD0(Object_140F95AD0_1* pArg1)
{
    ((Object_140F95AD0*)GetGlobalInitParams())->n647 = 0;
    pArg1->p170 = sub_00000001406B5E40(pArg1, (void*)"Tabs");
    pArg1->p178 = sub_00000001407A4320(pArg1, (void*)"CharacterList");
    if (!sub_00000001403F6670())
    {
        void* pLocal1 = pArg1->p170;
        sub_00000001415EB2B0((Object_1415EC9C0*)pLocal1, 1, 0);
    }
}
