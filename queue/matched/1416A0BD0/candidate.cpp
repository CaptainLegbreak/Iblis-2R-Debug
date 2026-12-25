// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Handler_1406013D0;
struct Object_14038FF10;
struct StringView_1406013D0;
struct sub_00000001415F2B80_Object;
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x830];
    void* p830;                             // 0x830
    Object_14038FF10* p838;                 // 0x838
    Object_14038FF10* p840;                 // 0x840
    int n848;                               // 0x848
    int n84C;                               // 0x84C
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    unsigned char n858;                     // 0x858
    char _unk0x859[0x7];
    Handler_1406013D0* p860;                // 0x860
    Handler_1406013D0* p868;                // 0x868
};
struct Handler_1406013D0
{
    virtual void Slot0();
    virtual void Slot1();
};

extern char g_0000000145FC243F[];   // 0x0000000145FC243F
extern char g_0000000145FC244F[];   // 0x0000000145FC244F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* operator new(unsigned long long);   // 0x0000000140367000
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void* sub_00000001415DDDD0(void*, void*, void*);   // 0x00000001415DDDD0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0

// 0x00000001416A0BD0
void sub_00000001416A0BD0(sub_00000001415F2B80_Object* pArg1)
{
    sub_00000001415B01F0(pArg1);
    pArg1->p830 = sub_000000014074ADB0(pArg1, (void*)"ListToggle");
    pArg1->p838 = (Object_14038FF10*)sub_00000001406A2C30(pArg1, (void*)"AcceptInvite");
    pArg1->p840 = (Object_14038FF10*)sub_00000001406A2C30(pArg1, (void*)"RejectInvite");
    if (sub_0000000140336790())
    {
        if (sub_000000014038FF10(pArg1->p838))
        {
            void* pLocal1 = operator new(0x680);
            pArg1->p860 = pLocal1 ? (Handler_1406013D0*)sub_00000001415DDDD0(pLocal1, (void*)"AcceptInviteIndicator", pArg1->p838) : nullptr;
            Handler_1406013D0* pLocal2 = pArg1->p860;
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            sub_00000001403353E0(&tLocal3, (void const*)g_0000000145FC243F, (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal2, pArg1->n848, (StringView_1406013D0 const*)(&tLocal3));
            FreeBuffer(*(Buffer*)(&tLocal3));
            pArg1->p860->Slot1();
            Handler_1406013D0* pLocal5 = pArg1->p860;
            sub_00000001415B0AE0(pLocal5, &pArg1->n850);
            Object_14038FF10* pLocal6 = pArg1->p838;
            sub_00000001415B1300(pLocal6, pArg1->p860);
        }
        if (sub_000000014038FF10(pArg1->p840))
        {
            void* pLocal7 = operator new(0x680);
            pArg1->p868 = pLocal7 ? (Handler_1406013D0*)sub_00000001415DDDD0(pLocal7, (void*)"DenyInviteIndicator", pArg1->p840) : nullptr;
            Handler_1406013D0* pLocal8 = pArg1->p868;
            StringView_1406013D0 tLocal9;
            unsigned char nLocal10;
            sub_00000001403353E0(&tLocal9, (void const*)g_0000000145FC244F, (unsigned long long)sub_0000000140335370(&nLocal10));
            sub_00000001415DE3C0(pLocal8, pArg1->n84C, (StringView_1406013D0 const*)(&tLocal9));
            FreeBuffer(*(Buffer*)(&tLocal9));
            pArg1->p868->Slot1();
            Handler_1406013D0* pLocal11 = pArg1->p868;
            sub_00000001415B0AE0(pLocal11, &pArg1->n858);
            Object_14038FF10* pLocal12 = pArg1->p840;
            sub_00000001415B1300(pLocal12, pArg1->p868);
        }
    }
}
