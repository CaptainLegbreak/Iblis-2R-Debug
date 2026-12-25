// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct Buffer;
struct sub_0000000142E707A0_Record;
struct Object_142E78070;
struct Object_142E78070_1;
struct Object_142E78070_2;
struct Object_142E78070_3;
struct Object_142E78070_4;
struct Object_142E78070
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_142E78070_1
{
    long long _unk0x00[10];
};
struct alignas(8) Object_142E78070_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x3E];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x27];
    void* p98;                          // 0x98
    char _unk0xA0[0x28];
};
struct Object_142E78070_3
{
    unsigned char n00;                  // 0x00
};
struct Object_142E78070_4
{
    void* p00;                          // 0x00
};
struct Interface_142E78070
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
    virtual void vf47(void*);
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
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void* vf123();
};
struct Interface_142E78070_1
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
    virtual void* vf13(void*);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142E784F0(void*, void*);   // 0x0000000142E784F0
unsigned char sub_0000000142E788A0(void*, void*, unsigned char*);   // 0x0000000142E788A0
bool sub_0000000142E78B50(void*, void*, unsigned char*);   // 0x0000000142E78B50
void sub_0000000142E7EFE0(void*);   // 0x0000000142E7EFE0
void sub_0000000142E7F8F0(void*);   // 0x0000000142E7F8F0

// 0x0000000142E78070
bool sub_0000000142E78070(Object_142E78070_4* pArg1, Object_142E78070_3* pArg2)
{
    unsigned char nLocal1 = 1;
    Object_142E78070* pLocal2 = (Object_142E78070*)sub_0000000142B782F0();
    if (pLocal2)
    {
        void* pLocal3 = pLocal2->p08;
        void* pLocal4 = pLocal2->p10;
        if (pLocal3 && pLocal4)
        {
            void* pLocal5 = ((Interface_142E78070*)pLocal4)->vf123();
            if (pLocal5)
            {
                Object_142E78070_2 tLocal6;
                *(Object_142E78070_1*)(&tLocal6.p20) = *(Object_142E78070_1*)((Interface_142E78070_1*)pLocal3)->vf13(pLocal5);
                ((Interface_142E78070*)pLocal4)->vf47(&tLocal6.p98);
                unsigned char nLocal7;
                String_143E5C680(&tLocal6.n70, tLocal6.p20, (unsigned long long)Allocator_143E5C680(&nLocal7));
                unsigned short nLocal8 = tLocal6.n30;
                pArg2->n00 = 0;
                if (*(E16*)&nLocal8 == (E16)4318 || *(E16*)&nLocal8 == (E16)4098)
                {
                    void* pLocal9 = *(E16*)&nLocal8 == (E16)4318 ? (void*)"nvidiaGpuData" : (void*)"amdGpuData";
                    sub_0000000142E7EFE0(&tLocal6);
                    sub_0000000142E784F0(pLocal9, &tLocal6);
                    nLocal1 = *(E16*)&nLocal8 == (E16)4318 ? (unsigned char)sub_0000000142E78B50(&tLocal6.n70, &tLocal6, (unsigned char*)pArg2) : sub_0000000142E788A0(&tLocal6.n70, &tLocal6, (unsigned char*)pArg2);
                    sub_0000000142E7F8F0(&tLocal6);
                }
                pArg1->p00 = tLocal6.p98;
                FreeBuffer(*(Buffer*)(&tLocal6.n70));
            }
        }
    }
    return *(bool*)&nLocal1;
}
