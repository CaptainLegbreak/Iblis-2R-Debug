// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343E780;
struct Object_14343E780_1;
struct Object_14343E780_1
{
    virtual void* Slot0(int);
};
struct Object_14343E780
{
    char _unk0x00[0x40];
    Object_14343E780_1* p40;                // 0x40
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
bool sub_00000001433DC3F0(void*, void*);   // 0x00000001433DC3F0
void* sub_00000001434272B0(void*, void*, void*, int, void*);   // 0x00000001434272B0
char sub_0000000143442040(int);   // 0x0000000143442040

// 0x000000014343E780
bool sub_000000014343E780(Object_14343E780* pArg1, int* pArg2)
{
    if (sub_0000000143442040(*pArg2))
        return false;
    void* pLocal1 = sub_00000001433D7BB0((void*)40);
    pArg1->p40 = pLocal1 ? (Object_14343E780_1*)sub_00000001434272B0(pLocal1, (void*)sub_00000001433D7CE0, (void*)sub_00000001433DC3F0, 1, pArg2) : nullptr;
    if (!pArg1->p40)
    {
        *pArg2 = 7;
        return false;
    }
    if (sub_0000000143442040(*pArg2))
    {
        Object_14343E780_1* pLocal2 = pArg1->p40;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
        pArg1->p40 = nullptr;
        return false;
    }
    return true;
}
