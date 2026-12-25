// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140890D60;
struct Object_140C6BB50;
struct UNIT;
struct Interface_140890A90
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
    virtual void vf24(void*, void*);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, unsigned char);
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

unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_00000001405510D0(void*);   // 0x00000001405510D0
void* sub_0000000140890D60(Object_140890D60*, void*);   // 0x0000000140890D60
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50

// 0x0000000140890A90
unsigned char sub_0000000140890A90(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = (unsigned char)((Interface_140890A90*)pArg1)->vf36();
    void* pLocal2;
    ((Interface_140890A90*)pArg1)->vf24(&pLocal2, pArg2);
    unsigned char nLocal3 = 0;
    if (sub_00000001404032B0(24))
    {
        if (!nLocal1 && sub_00000001405510D0(pArg2))
        {
            sub_0000000140890D60((Object_140890D60*)pArg1, &pLocal2);
            nLocal3 = 1;
        }
        else
        {
            if (nLocal1 && sub_0000000140551010((UNIT*)pArg2))
            {
                unsigned char nLocal4 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pArg2);
                if (nLocal4 > 0)
                {
                    ((Interface_140890A90*)pArg1)->vf27(&pLocal2, 3);
                    nLocal3 = 1;
                }
            }
        }
    }
    return (unsigned char)nLocal3;
}
