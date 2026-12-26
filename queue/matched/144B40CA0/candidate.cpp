// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.
#include <cstring>

struct Object_144B40230;
struct Object_144B40F90_1;
struct Object_144B41100;

struct Key_144B40CA0
{
    void sub_0000000144B41FF0(const void*, unsigned long long);   // 0x0000000144B41FF0
    // iblis: differs a member function: the object is worked out before the arguments
};
struct State_144B40CA0
{
    int nState;                         // 0x00
    unsigned char aHeader[5];           // 0x04
    unsigned char _unk0x09;
    unsigned char tKey[4];              // 0x0A
    unsigned short nSize;               // 0x0E
};
struct Interface_144B40CA0
{
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual int vf5(void*) = 0;
};
struct Socket_144B40CA0
{
    virtual void vf0() = 0;
    virtual void vf1() = 0;
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual int vf5(const void*, unsigned long long, unsigned long long*) = 0;
};
struct Object_144B40CA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    Socket_144B40CA0* p48;              // 0x48
    unsigned char n50;                  // 0x50
};

int sub_0000000144B40230(Object_144B40230*, void*, unsigned long long);   // 0x0000000144B40230
int sub_0000000144B40F90(Object_144B40F90_1*, int);   // 0x0000000144B40F90
void sub_0000000144B41100(Object_144B41100*);   // 0x0000000144B41100
void* sub_0000000144B43B30(void*);   // 0x0000000144B43B30
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B40CA0
void sub_0000000144B40CA0(Object_144B40CA0* pArg1)
{
    if (pArg1->p48 && ((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->nState != 3 && ((Interface_144B40CA0*)sub_0000000144B43B50(&pArg1->n08))->vf5(pArg1->p18) == 1)
    {
        switch (((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->nState)
        {
        case 0:
            sub_0000000144B41100((Object_144B41100*)pArg1);
            break;
        case 1:
            if (!sub_0000000144B40230((Object_144B40230*)pArg1, ((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->aHeader, 5))
            {
                ((Key_144B40CA0*)((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->tKey)->sub_0000000144B41FF0(((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->aHeader, 5);
                ((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->nState = 2;
            }
            break;
        case 2:
            unsigned char aBuffer[0x10005];
            unsigned long long nPayload;
            nPayload = ((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->nSize;
            if (!sub_0000000144B40230((Object_144B40230*)pArg1, aBuffer + 5, nPayload))
            {
                memcpy(aBuffer, ((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->aHeader, 5);
                unsigned long long nSize = ((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->nSize + 5;
                unsigned long long nWritten = 0;
                int nError = pArg1->p48->vf5(aBuffer, nSize, &nWritten);
                if (nError)
                {
                    sub_0000000144B40F90((Object_144B40F90_1*)pArg1, nError);
                }
                else if (nWritten != nSize)
                {
                    sub_0000000144B40F90((Object_144B40F90_1*)pArg1, 1);
                }
                else
                {
                    ((State_144B40CA0*)sub_0000000144B43B30(&pArg1->n50))->nState = 0;
                }
            }
            break;
        }
    }
}
