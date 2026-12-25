// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14515EF10;
struct Object_145273100;
struct Object_145273100_1;
struct Object_145273100_2;
struct Object_14527CD90;
namespace classic { namespace protocol { namespace local { namespace v1 { namespace player { struct LobbyInfo; } } } } }
struct Object_145273100_2
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual unsigned short Slot2();
    virtual void* Slot3();
};
struct Object_145273100_1
{
    char _unk0x00[0x38];
};
struct Object_145273100
{
    virtual void Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual void* Slot3();
    virtual bool Slot4();
    virtual int Slot5();
    virtual unsigned short Slot6();
    virtual unsigned short Slot7();
    virtual void* Slot8();
    virtual unsigned short Slot9();
    virtual void* Slot10();
};
struct Buffer
{
    void* _unk0x00[5];
};
namespace classic { namespace protocol { namespace local { namespace v1 { namespace player { 
struct LobbyInfo
{
    LobbyInfo();   // 0x0000000145848210
    void* _unk0x00[17];
};
}}}}}

void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10
void sub_00000001452753B0(void*, void*, void*);   // 0x00000001452753B0
void sub_0000000145275610(void*, void*, void*);   // 0x0000000145275610
void* sub_000000014527AA30(void*);   // 0x000000014527AA30
void* sub_000000014527CAA0(void*, void*);   // 0x000000014527CAA0
void sub_000000014527CD90(Object_14527CD90*, unsigned char);   // 0x000000014527CD90
void* sub_000000014527CF30(void*, void*);   // 0x000000014527CF30
void* sub_000000014527CFE0(void*, void*);   // 0x000000014527CFE0
void sub_000000014527D090(void*, int);   // 0x000000014527D090
void sub_000000014527D180(void*, int);   // 0x000000014527D180
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60
void sub_0000000145848280(void*);   // 0x0000000145848280
// iblis: differs a destructor, called for a part of the object

// 0x0000000145273100
void* sub_0000000145273100(void* pArg1, Object_145273100* pArg2)
{
    classic::protocol::local::v1::player::LobbyInfo tLocal1;
    sub_000000014527D090(&tLocal1, pArg2->Slot1());
    sub_000000014527D180(&tLocal1, pArg2->Slot2());
    sub_000000014527CF30(&tLocal1, pArg2->Slot3());
    if (pArg2->Slot4())
        sub_000000014527CD90((Object_14527CD90*)(&tLocal1), 1);
    unsigned short nLocal2 = pArg2->Slot6();
    int nLocal3 = pArg2->Slot5();
    Object_145273100_1 tLocal4;
    Object_14515EF10* pLocal5 = (Object_14515EF10*)sub_000000014515E960(&tLocal4, nLocal3, nLocal2);
    Buffer tLocal6;
    sub_000000014515EF10(pLocal5, &tLocal6);
    sub_000000014527CAA0(&tLocal1, &tLocal6);
    FreeBuffer(tLocal6);
    sub_0000000145157E50(&tLocal4);
    Object_145273100_2** pLocal7 = (Object_145273100_2**)pArg2->Slot8();
    for (long long nLocal8 = 0; nLocal8 < (unsigned long long)(unsigned int)pArg2->Slot7(); ++nLocal8)
    {
        void* pLocal9 = sub_000000014527AA30(&tLocal1);
        sub_000000014527CFE0(pLocal9, pLocal7[nLocal8]->Slot1());
        void* pLocal10 = (void*)(unsigned long long)(unsigned int)pLocal7[nLocal8]->Slot2();
        void* pLocal11 = pLocal7[nLocal8]->Slot3();
        sub_0000000145275610(pLocal9, pLocal11, pLocal10);
    }
    void* pLocal12 = (void*)(unsigned long long)(unsigned int)pArg2->Slot9();
    void* pLocal13 = pArg2->Slot10();
    sub_00000001452753B0(&tLocal1, pLocal13, pLocal12);
    sub_0000000145691A60(&tLocal1, pArg1);
    sub_0000000145848280(&tLocal1);
    return pArg1;
}
