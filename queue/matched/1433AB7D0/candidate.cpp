// The code of 0x00000001433AB8A0 with other addresses and constants; the names are placeholders.
struct Object_1433AB7D0;
struct Object_1433AB7D0
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Interface_1433AB7D0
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
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77(int, void*);
};

int sub_0000000143365270(unsigned char);   // 0x0000000143365270
int sub_0000000143365300(unsigned char);   // 0x0000000143365300

// 0x00000001433AB7D0
void sub_00000001433AB7D0(Object_1433AB7D0* pArg1, unsigned char shadingRate, void* ops)
{
    int baseShadingRate = sub_0000000143365270(shadingRate);
    void* pCombiners = 0;
    if (ops)
    {
        unsigned int i = 0;
        int combiners[2];
        for (; i < 2; ++i)
        {
            combiners[i] = sub_0000000143365300(((unsigned char*)ops)[i]);
        }
        pCombiners = combiners;
    }
    ((Interface_1433AB7D0*)pArg1->p88)->vf77(baseShadingRate, pCombiners);
}
