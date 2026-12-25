// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457BA240;
struct Object_1457BA240_1;
struct Object_1457BA240_2;
struct Object_1457BA240_3;
struct Object_1457BA240_3
{
    char _unk0x00[0x38];
};
struct Object_1457BA240_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3(void*);
};
struct Object_1457BA240_1
{
    char _unk0x00[0x8];
};
struct Object_1457BA240
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B25D0(void*);   // 0x00000001457B25D0
void* sub_00000001457B4730(void*);   // 0x00000001457B4730
void* sub_00000001457BB760(void*, void*);   // 0x00000001457BB760
void* sub_00000001457BBBB0(void*, void*, void*);   // 0x00000001457BBBB0
void* sub_00000001457BDA40(void*, void*);   // 0x00000001457BDA40
void* sub_00000001457BDAA0(void*);   // 0x00000001457BDAA0
float sub_00000001457BDF90(void*);   // 0x00000001457BDF90
void sub_00000001457BE380(void*);   // 0x00000001457BE380
void* sub_00000001457C10E0(void*, void*);   // 0x00000001457C10E0
void* sub_00000001457C1140(void*, void*);   // 0x00000001457C1140
void sub_00000001457C1CA0(void*, void*);   // 0x00000001457C1CA0

// 0x00000001457BA240
void* sub_00000001457BA240(void* pArg1, void* pArg2)
{
    Object_1457BA240 tLocal1;
    sub_00000001457BDAA0(&tLocal1);
    sub_00000001457C1CA0(&tLocal1, sub_00000001457B4730(pArg2));
    void* pLocal2;
    sub_00000001457C10E0(pArg2, &pLocal2);
    Object_1457BA240_1 tLocal3;
    for (; sub_00000001457B23E0(&pLocal2, sub_00000001457C1140(pArg2, &tLocal3)); sub_00000001457B25D0(&pLocal2))
    {
        void* pLocal4 = sub_00000001457B24D0(&pLocal2);
        Object_1457BA240_2* pLocal5 = (Object_1457BA240_2*)sub_00000001457AA4E0(sub_00000001457B24D0(&pLocal2));
        Buffer tLocal6;
        void* pLocal7 = pLocal5->Slot3(&tLocal6);
        Object_1457BA240_3 tLocal8;
        sub_00000001457BB760(&tLocal1, sub_00000001457BBBB0(&tLocal8, pLocal7, pLocal4));
        sub_00000001457BDF90(&tLocal8);
        FreeBuffer(tLocal6);
    }
    sub_00000001457BDA40(pArg1, &tLocal1);
    sub_00000001457BE380(&tLocal1);
    return pArg1;
}
