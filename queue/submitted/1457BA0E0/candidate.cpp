// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457BA0E0;
struct Object_1457BA0E0_1;
struct Object_1457BA0E0_2;
struct Object_1457BA0E0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3(void*);
};
struct Object_1457BA0E0_1
{
    char _unk0x00[0x8];
};
struct Object_1457BA0E0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void Reserve(void*, void*);   // 0x00000001403365D0
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void* sub_0000000143F06BE0(void*, void*);   // 0x0000000143F06BE0
void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B25D0(void*);   // 0x00000001457B25D0
void* sub_00000001457B4730(void*);   // 0x00000001457B4730
void* sub_00000001457C10E0(void*, void*);   // 0x00000001457C10E0
void* sub_00000001457C1140(void*, void*);   // 0x00000001457C1140

// 0x00000001457BA0E0
void* sub_00000001457BA0E0(void* pArg1, void* pArg2)
{
    Object_1457BA0E0 tLocal1;
    Array_14107D940(&tLocal1);
    Reserve(&tLocal1, sub_00000001457B4730(pArg2));
    void* pLocal2;
    sub_00000001457C10E0(pArg2, &pLocal2);
    Object_1457BA0E0_1 tLocal3;
    for (; sub_00000001457B23E0(&pLocal2, sub_00000001457C1140(pArg2, &tLocal3)); sub_00000001457B25D0(&pLocal2))
    {
        Object_1457BA0E0_2* pLocal4 = (Object_1457BA0E0_2*)sub_00000001457AA4E0(sub_00000001457B24D0(&pLocal2));
        Buffer tLocal5;
        sub_0000000143F06BE0(&tLocal1, pLocal4->Slot3(&tLocal5));
        FreeBuffer(tLocal5);
    }
    sub_00000001403B5EB0(pArg1, &tLocal1);
    sub_0000000140335530(&tLocal1);
    return pArg1;
}
