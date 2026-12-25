// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F95870;
struct sub_00000001415F2B80_Object;
struct Object_143F95870
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x190];
    void* ap190[1];                         // 0x190
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_0000000143F49FD0(void*, void*, void*);   // 0x0000000143F49FD0
void* sub_0000000143F4A150(void*, void*);   // 0x0000000143F4A150

// 0x0000000143F95870
void sub_0000000143F95870(sub_00000001415F2B80_Object* pArg1)
{
    Object_143F95870* pLocal1 = (Object_143F95870*)sub_0000000143F4A150(pArg1, (void*)"SkillBindTemplate");
    if (pLocal1)
    {
        pLocal1->Slot9(0);
        pLocal1->Slot10(0);
        for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
        {
            Buffer tLocal3;
            void* pLocal4 = sub_000000014376F6D0(&tLocal3, nLocal2);
            void* pLocal5 = sub_0000000140699950(pLocal1);
            Buffer tLocal6;
            sub_0000000140335390(&tLocal6, sub_000000014037A820(pLocal5, pLocal4));
            FreeBuffer(tLocal3);
            pArg1->ap190[nLocal2] = sub_0000000143F49FD0(pArg1, pLocal1, sub_000000014033DC20(&tLocal6));
            FreeBuffer(tLocal6);
        }
    }
    sub_00000001415B01F0(pArg1);
}
