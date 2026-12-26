// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14158E890_2;
struct Object_1415B02A0_1;
struct Object_141631920;
struct Object_141631FD0;
struct TimedPanel_141631710;
struct Object_1416309A0;
struct Object_1416309A0_1;
struct Object_1416309A0_2;
struct Object_1416309A0_3;
struct Object_1416309A0_4;
struct Object_141631FD0
{
    Object_141631FD0(void*);   // 0x0000000141631FD0
    Object_141631FD0(const Object_141631FD0&);
    void* _unk0x00[5];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1416309A0
{
    char _unk0x00[0x178];
    unsigned int n178;                  // 0x178
    char _unk0x17C[0xC];
    void* p188;                         // 0x188
    unsigned char n190;                 // 0x190
    char _unk0x191[0x27];
    int n1B8;                           // 0x1B8
};
struct Object_1416309A0_1
{
    Object_1416309A0_1() = default;
    Object_1416309A0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_1416309A0_2
{
    long long _unk0x00[36];
};
struct Object_1416309A0_3
{
    void* p00;                          // 0x00
};
struct Object_1416309A0_4
{
    long long _unk0x00[20];
};

extern long long g_0000000145FB3210;   // 0x0000000145FB3210
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_1416309A0_1, Object_1416309A0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1416309A0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* bcToSeconds(void*);   // 0x000000014041FFC0
int sub_00000001404E1570(void*, void*, long long, long long, long long*, int);   // 0x00000001404E1570
void* sub_0000000140512880();   // 0x0000000140512880
int sub_00000001405131B0(void*, int, int);   // 0x00000001405131B0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_00000001415986C0(void*, Object_141631FD0);   // 0x00000001415986C0
// iblis: differs an object is passed by value
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
bool sub_0000000141631710(TimedPanel_141631710*);   // 0x0000000141631710
void sub_00000001416317D0(void*, void*);   // 0x00000001416317D0
void* sub_0000000141631920(Object_141631920*, void**);   // 0x0000000141631920
bool sub_0000000141631EE0(void*, void*);   // 0x0000000141631EE0
void* sub_0000000141632330(void*);   // 0x0000000141632330
void* sub_0000000141632350(void*);   // 0x0000000141632350

// 0x00000001416309A0
void sub_00000001416309A0(Object_1416309A0* pArg1)
{
    if (sub_0000000141631710((TimedPanel_141631710*)pArg1) && sub_0000000141631EE0(&pArg1->n190, 0))
    {
        Object_1416309A0_2 tLocal2;
        void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal1, (void*)"BlockingPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        sub_000000014038C0B0(&pArg1->n190);
        sub_00000001415986C0(pArg1, Object_141631FD0(0));
    }
    if (pArg1->n1B8 == 1)
    {
        void* pLocal3 = pArg1->p188;
        void* pLocal5;
        void* pLocal4 = ((Object_1416309A0_3*)sub_0000000141631920((Object_141631920*)pArg1, &pLocal5))->p00;
        if (sub_0000000140755210((long long)pLocal4, (long long)pLocal3))
        {
            pArg1->n1B8 = 2;
        }
        sub_00000001416317D0(pArg1, StrGetStringByKey(Object_140384160((void*)"strBnetConnecting")));
    }
    else
    {
        if (pArg1->n1B8 == 2)
        {
            if (pArg1->n178 > 0)
            {
                Object_1416309A0_4 tLocal6;
                sub_0000000140339760(&tLocal6);
                sub_000000014033D8E0(&tLocal6, StrGetStringByKey(Object_140384160((void*)"strBnetConnecting")));
                sub_000000014033D8E0(&tLocal6, (void*)"\n");
                int nLocal7 = pArg1->n178;
                void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"LogonQueuePositionInQueue"));
                sub_000000014033DA40(&tLocal6, pLocal8, nLocal7);
                sub_000000014033D8E0(&tLocal6, (void*)"\n");
                void* pLocal9;
                sub_0000000141631920((Object_141631920*)pArg1, &pLocal9);
                if (sub_0000000140755210((long long)pLocal9, g_0000000145FB3210))
                {
                    void* pLocal10 = sub_0000000141632330(pLocal9);
                    void* pLocal11 = (void*)((long long)sub_0000000141632350(pLocal9) % 60);
                    void* pLocal12 = (void*)((long long)bcToSeconds(pLocal9) % 60);
                    if (pLocal10 >= (void*)2)
                    {
                        sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"LogonQueueEstimatedQueueTimeCapped")), 2);
                    }
                    else
                    {
                        if ((long long)pLocal10 > 0)
                        {
                            sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"LogonQueueEstimatedQueueTimeHMS")), pLocal10, pLocal11, pLocal12);
                        }
                        else
                        {
                            if (pLocal11 < (void*)2)
                            {
                                sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"LogonQueueEstimatedQueueTimeSoon")), 2);
                            }
                            else
                            {
                                if ((long long)pLocal11 > 0)
                                {
                                    sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"LogonQueueEstimatedQueueTimeMS")), pLocal11, pLocal12);
                                }
                                else
                                {
                                    if ((long long)pLocal12 > 0)
                                    {
                                        sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"LogonQueueEstimatedQueueTimeS")), pLocal12);
                                    }
                                }
                            }
                        }
                    }
                }
                else
                {
                    sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"LogonQueueEstimatedQueueTimeSoon")), 2);
                }
                sub_000000014033D8E0(&tLocal6, (void*)"\n\n");
                if (sub_0000000140336790())
                {
                    void* pLocal13 = sub_0000000140512880();
                    int nLocal14 = sub_0000000140367E00();
                    unsigned short nLocal15 = (unsigned short)sub_00000001405131B0(pLocal13, nLocal14, 23);
                    char aLocal16[8];
                    __stosb((unsigned char*)aLocal16, 0, 8);
                    sub_00000001404E1570(&nLocal15, (void*)1, (long long)aLocal16, 8, 0, 8);
                    sub_000000014033DA40(&tLocal6, StrGetStringByKey(Object_140384160((void*)"LogonQueueCancel")), aLocal16);
                }
                else
                {
                    void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"KeyEscape"));
                    void* pLocal18 = StrGetStringByKey(Object_140384160((void*)"LogonQueueCancel"));
                    sub_000000014033DA40(&tLocal6, pLocal18, pLocal17);
                }
                sub_00000001416317D0(pArg1, c_str(&tLocal6));
                DestroyRepeated(&tLocal6);
            }
            else
            {
                sub_00000001416317D0(pArg1, StrGetStringByKey(Object_140384160((void*)"strBnetConnecting")));
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
