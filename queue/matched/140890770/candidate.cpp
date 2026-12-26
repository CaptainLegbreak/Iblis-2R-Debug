// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_14088DBF0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_140C6BB50;
struct UNIT;
struct Object_140890770;
struct Object_140890770_1;
struct Object_140890770_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140890770
{
    long long _unk0x00[5];
};
struct Object_140890770_1
{
    long long _unk0x00[5];
};
struct Object_140890770_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_140890770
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
    virtual bool vf36();
};

void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* Format(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_00000001405510D0(void*);   // 0x00000001405510D0
bool sub_00000001405526A0(UNIT*);   // 0x00000001405526A0
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
void* sub_0000000140892460(unsigned char*, unsigned char*);   // 0x0000000140892460
unsigned char sub_0000000140892660();   // 0x0000000140892660
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140890770
void* sub_0000000140890770(void* pArg1, void* pArg2)
{
    Object_140890770 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned char nLocal4 = (unsigned char)((Interface_140890770*)pArg1)->vf36();
    bool nLocal5 = pLocal2 == pLocal3 || sub_00000001405526A0((UNIT*)pLocal2) || nLocal4;
    void* pLocal6 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    if (pLocal6 && !sub_00000001406509C0(pLocal6) && sub_0000000140536D40() != 5 && nLocal5)
    {
        Object_140890770_1 tLocal7;
        InlineString16(&tLocal7);
        if (sub_00000001404032B0(24))
        {
            if (!nLocal4 && sub_00000001405510D0(pLocal6))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemMoveToAdvancedStash")));
            }
            else
            {
                if (nLocal4 && sub_0000000140551010((UNIT*)pLocal6))
                {
                    unsigned char nLocal8 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pLocal6);
                    if (nLocal8 > 0)
                    {
                        sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemMoveToHoradricCube")));
                        if (nLocal8 > 1)
                        {
                            unsigned char nLocal9 = sub_0000000140892660();
                            unsigned char nLocal10 = ((Object_140890770_2*)sub_0000000140892460(&nLocal9, &nLocal8))->n00;
                            Format(&tLocal7, StrGetStringByKey(Object_140384160((void*)"ControllerPromptItemBulkMove")), nLocal10);
                        }
                    }
                }
            }
        }
        if (!sub_00000001403975D0(&tLocal7))
        {
            void* pLocal11 = c_str(&tLocal7);
            void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"ControllerPromptHoldFormatString"));
            sub_000000014033DA40(&tLocal1, pLocal12, pLocal11);
        }
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    Name_143507760(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
