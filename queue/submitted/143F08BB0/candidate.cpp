// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14169F8A0;
struct Object_142A48330;
struct Object_143EDE720_1;
struct Object_143EE5090;
struct Object_143F08BB0;
struct Object_143F08BB0_1;
struct Object_143F08BB0_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F08BB0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                  // 0xE8
};
struct Object_143F08BB0_1
{
    Object_143F08BB0_1() = default;
    Object_143F08BB0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F08BB0_2
{
    long long _unk0x00[36];
};
struct Interface_143F08BB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_143F08BB0_1, Object_143F08BB0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F08BB0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014042CFB0();   // 0x000000014042CFB0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_0000000142A48330(Object_142A48330*);   // 0x0000000142A48330
void* sub_0000000143EDE720(Object_143EDE720_1*, Object_140384160);   // 0x0000000143EDE720
// iblis: differs an object is passed by value
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0
bool sub_0000000143EE5090(Object_143EE5090*);   // 0x0000000143EE5090

// 0x0000000143F08BB0
unsigned char sub_0000000143F08BB0(Object_143F08BB0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014169D6C0(pArg2, c_str(&pArg1->n98));
    if (pLocal2)
    {
        void* pLocal3 = sub_000000014042CFB0();
        nLocal1 = 1;
        if (sub_000000014169F8A0((Object_14169F8A0*)pLocal2) >= 1)
        {
            ((Object_142A48110*)pLocal3)->sub_0000000142A48110(0);
            ((Object_142A48110*)pLocal3)->sub_0000000142A48110(sub_000000014169F8A0((Object_14169F8A0*)pLocal2));
            if (sub_0000000143EE5090((Object_143EE5090*)pArg2))
            {
                sub_0000000142A48330((Object_142A48330*)pLocal3);
                Object_143F08BB0_2 tLocal5;
                void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"ConfirmResolutionChangeModal"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal5));
            }
        }
        else
        {
            ((Object_142A48110*)pLocal3)->sub_0000000142A48110(sub_000000014169F8A0((Object_14169F8A0*)pLocal2));
        }
        void* pLocal6 = sub_0000000143EDE720((Object_143EDE720_1*)pArg2, Object_140384160((void*)"ScreenResolution"));
        if (pLocal6)
        {
            ((Interface_143F08BB0*)pLocal6)->vf2(pArg2);
        }
        void* pLocal7 = &pArg1->nC0;
        sub_0000000143EE41B0(pLocal7, pArg2);
        void* pLocal8 = &pArg1->nE8;
        sub_0000000143EE41B0(pLocal8, pArg2);
    }
    return (unsigned char)nLocal1;
}
