// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143930D90;
struct Object_143930D90_1;
struct Object_143930D90_1
{
    char _unk0x00[0x28];
};
struct Object_143930D90
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void sub_00000001439347A0(void*, void*);   // 0x00000001439347A0
void* sub_0000000143935510(void*, void*);   // 0x0000000143935510
void* sub_00000001439375D0(void*);   // 0x00000001439375D0
void sub_0000000143945960(char const*);   // 0x0000000143945960

// 0x0000000143930D90
void* sub_0000000143930D90(Object_143930D90* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->Slot2();
    if (pLocal1 == (void*)-1)
    {
        Object_143930D90_1 tLocal2;
        String_00000001407529B0(&tLocal2, (void*)"Cannot determine current file position (%T).");
        sub_0000000143945960((char const*)(&tLocal2));
        sub_0000000140886B70(&tLocal2);
    }
    for (unsigned int nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001439375D0(pArg2); ++nLocal3)
    {
        sub_00000001439347A0(pArg1, *(void**)sub_0000000143935510(pArg2, (void*)(unsigned long long)nLocal3));
    }
    return pLocal1;
}
