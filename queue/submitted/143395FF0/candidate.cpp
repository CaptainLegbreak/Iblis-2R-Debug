// The code of 0x0000000143395BB0 with other addresses and constants; the names are placeholders.
struct Object_143395FF0;
struct Object_143395FF0_1;
struct Object_143395FF0_2;
struct Object_143395FF0_3;
struct Object_143395FF0
{
    char _unk0x00[0xB08];
    void* pB08;                             // 0xB08
};
struct Object_143395FF0_1
{
    char _unk0x00[0x28];
    Object_143395FF0* p28;              // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x20];
    void* p58;                          // 0x58
};
struct Object_143395FF0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Object_143395FF0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Interface_143395FF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59(void*, int, void*, void*, void*, void*);
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_00000001433A1DD0(void*);   // 0x00000001433A1DD0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143395FF0
void sub_0000000143395FF0(Object_143395FF0_1* pArg1, void* pArg2, unsigned int nArg3, int nArg4, void* pArg5, unsigned int nArg6)
{
    Object_143395FF0_3* pLocal1 = (Object_143395FF0_3*)pArg2;
    Object_143395FF0_2* pLocal2 = (Object_143395FF0_2*)pArg5;
    sub_00000001433A1DD0(pArg1);
    void* pLocal3 = pArg1->p28->pB08;
    void* pLocal4;
    if (pLocal2)
    {
        pLocal4 = pLocal2->p10;
    }
    else
    {
        pLocal4 = 0;
    }
    ((Interface_143395FF0*)pArg1->p30)->vf59(pLocal3, nArg4, pLocal1->p10, (void*)(unsigned long long)nArg3, pLocal4, (void*)(unsigned long long)nArg6);
    sub_0000000143365CF0(pArg1->p58, pLocal1->p68);
    sub_0000000143365CF0(pArg1->p58, pLocal2 ? pLocal2->p68 : 0);
}
