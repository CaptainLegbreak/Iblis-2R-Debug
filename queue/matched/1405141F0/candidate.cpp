// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Element_140518B70;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140515210;
struct Object_1405141F0;
struct Object_1405141F0_1;
struct Object_1405141F0_2;
struct Object_1405141F0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405141F0_1
{
    Object_1405141F0_1() = default;
    Object_1405141F0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_1405141F0_2
{
    long long _unk0x00[36];
};

struct Array_140518B70
{
    Element_140518B70& operator[](unsigned long long);   // 0x0000000140518B70
    void* _unk0x00[1];
};
void* sub_0000000140355A80(Object_140355A80*, Object_1405141F0_1, Object_1405141F0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1405141F0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140515210(Object_140515210*);   // 0x0000000140515210
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_000000014197A780(int);   // 0x000000014197A780
int sub_000000014197A8C0(void*);   // 0x000000014197A8C0
void* sub_0000000143709340(void*, char);   // 0x0000000143709340
int sub_00000001437093A0(void*, void*);   // 0x00000001437093A0
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x00000001405141F0
bool sub_00000001405141F0(Object_1405141F0* pArg1)
{
    void* pLocal1 = sub_0000000140512880();
    void* pLocal2 = sub_00000001437095E0();
    unsigned char nLocal3 = pArg1->n10;
    void* pLocal4 = sub_0000000143709340(pLocal2, (char)nLocal3);
    int nLocal5 = sub_000000014197A8C0(pLocal4);
    void* pLocal6 = pLocal1;
    sub_0000000140515210((Object_140515210*)&((Array_140518B70*)pLocal6)->operator[]((long long)nLocal5));
    if (sub_0000000140367E00() == nLocal5)
    {
        void* pLocal7 = sub_00000001437095E0();
        if (sub_00000001437093A0(pLocal7, pLocal4) == 1)
        {
            Object_1405141F0_2 tLocal9;
            void* pLocal8 = sub_0000000140355A80((Object_140355A80*)(&tLocal9), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal8, (void*)"ControllerReconnectPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal9));
            sub_000000014197A780(nLocal5);
        }
    }
    return false;
}
