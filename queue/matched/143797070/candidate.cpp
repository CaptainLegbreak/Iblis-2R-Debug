// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143797070;
union Object_143797070_1;
struct Object_143797070_2;
struct Object_143797070_3;
struct Object_143797070
{
    unsigned short a00[1];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    unsigned short n2A;                 // 0x2A
    unsigned short n2C;                 // 0x2C
    unsigned short n2E;                 // 0x2E
    unsigned short n30;                 // 0x30
    unsigned short n32;                 // 0x32
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    unsigned short n3C;                 // 0x3C
    unsigned short n3E;                 // 0x3E
    unsigned short n40;                 // 0x40
    unsigned short n42;                 // 0x42
    unsigned short n44;                 // 0x44
    unsigned short n46;                 // 0x46
    unsigned short n48;                 // 0x48
    unsigned short n4A;                 // 0x4A
    unsigned short n4C;                 // 0x4C
    unsigned short n4E;                 // 0x4E
    unsigned short n50;                 // 0x50
    unsigned short n52;                 // 0x52
    unsigned short n54;                 // 0x54
    unsigned short n56;                 // 0x56
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    unsigned short n5C;                 // 0x5C
    unsigned short n5E;                 // 0x5E
    unsigned short n60;                 // 0x60
    unsigned short n62;                 // 0x62
    unsigned short n64;                 // 0x64
    unsigned short n66;                 // 0x66
    unsigned short n68;                 // 0x68
    unsigned short n6A;                 // 0x6A
    unsigned short n6C;                 // 0x6C
    unsigned short n6E;                 // 0x6E
    unsigned short n70;                 // 0x70
    unsigned short n72;                 // 0x72
    unsigned short n74;                 // 0x74
    unsigned short n76;                 // 0x76
    unsigned short n78;                 // 0x78
    unsigned short n7A;                 // 0x7A
    unsigned short n7C;                 // 0x7C
};
union Object_143797070_1
{
    struct
    {
        unsigned char n00;                  // 0x00
        unsigned char n01;                  // 0x01
        unsigned char n02;                  // 0x02
        unsigned char n03;                  // 0x03
        unsigned char n04;                  // 0x04
        unsigned char n05;                  // 0x05
        unsigned char n06;                  // 0x06
    };
    char _bytes[7];
};
struct Object_143797070_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143797070_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_0000000140340B70(void*, void*);   // 0x0000000140340B70
void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
int bcWin32Result(int);   // 0x00000001432C7A90
int sub_0000000143798350(void*);   // 0x0000000143798350
int bcInternalResult(int);   // 0x00000001437C57A0
unsigned char bcGetSecureRandomBytes(void*, void*);   // 0x00000001437D3140

// 0x0000000143797070
int sub_0000000143797070(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    Object_143797070 tLocal6;
    *(unsigned short*)((char*)&tLocal6 + 0) = 97;
    tLocal6.n02 = 98;
    tLocal6.n04 = 99;
    tLocal6.n06 = 100;
    tLocal6.n08 = 101;
    tLocal6.n0A = 102;
    tLocal6.n0C = 103;
    tLocal6.n0E = 104;
    tLocal6.n10 = 105;
    tLocal6.n12 = 106;
    tLocal6.n14 = 107;
    tLocal6.n16 = 108;
    tLocal6.n18 = 109;
    tLocal6.n1A = 110;
    tLocal6.n1C = 111;
    tLocal6.n1E = 112;
    tLocal6.n20 = 113;
    tLocal6.n22 = 114;
    tLocal6.n24 = 115;
    tLocal6.n26 = 116;
    tLocal6.n28 = 117;
    tLocal6.n2A = 118;
    tLocal6.n2C = 119;
    tLocal6.n2E = 120;
    tLocal6.n30 = 121;
    tLocal6.n32 = 122;
    tLocal6.n34 = 65;
    tLocal6.n36 = 66;
    tLocal6.n38 = 67;
    tLocal6.n3A = 68;
    tLocal6.n3C = 69;
    tLocal6.n3E = 70;
    tLocal6.n40 = 71;
    tLocal6.n42 = 72;
    tLocal6.n44 = 73;
    tLocal6.n46 = 74;
    tLocal6.n48 = 75;
    tLocal6.n4A = 76;
    tLocal6.n4C = 77;
    tLocal6.n4E = 78;
    tLocal6.n50 = 79;
    tLocal6.n52 = 80;
    tLocal6.n54 = 81;
    tLocal6.n56 = 82;
    tLocal6.n58 = 83;
    tLocal6.n5A = 84;
    tLocal6.n5C = 85;
    tLocal6.n5E = 86;
    tLocal6.n60 = 87;
    tLocal6.n62 = 88;
    tLocal6.n64 = 89;
    tLocal6.n66 = 90;
    tLocal6.n68 = 48;
    tLocal6.n6A = 49;
    tLocal6.n6C = 50;
    tLocal6.n6E = 51;
    tLocal6.n70 = 52;
    tLocal6.n72 = 53;
    tLocal6.n74 = 54;
    tLocal6.n76 = 55;
    tLocal6.n78 = 56;
    tLocal6.n7A = 57;
    tLocal6.n7C = 0;
    int nLocal7 = 62;
    Object_143797070_1 tLocal8;
    tLocal8.n00 = 88;
    tLocal8.n01 = 88;
    tLocal8.n02 = 88;
    tLocal8.n03 = 88;
    tLocal8.n04 = 88;
    tLocal8.n05 = 88;
    tLocal8.n06 = 0;
    char aLocal9[784];
    sub_0000000140940CE0(aLocal9, pArg3, pArg4);
    unsigned long long nLocal10 = (unsigned long long)(&((Object_143797070_2*)sub_0000000140340B70(aLocal9, &tLocal8))->n01);
    if (nLocal10 > nArg2)
    {
        int nLocal1 = bcInternalResult(1);
        return nLocal1;
    }
    void* pLocal11 = _alloca(nLocal10 << 1);
    int nLocal12 = MultiByteToWideChar(0xFDE9, 0, aLocal9, *(int*)((char*)&nLocal10 + 0), pLocal11, *(int*)((char*)&nLocal10 + 0));
    int nLocal13 = 128;
    void* pLocal14 = (char*)((short*)pLocal11 + nLocal12) - ((unsigned long long)(unsigned int)sub_0000000143798350(&tLocal8) << 1);
    do
    {
        unsigned long long nLocal15 = 0;
        if (!bcGetSecureRandomBytes(&nLocal15, (void*)8))
        {
            int nLocal2 = bcInternalResult(3);
            return nLocal2;
        }
        Object_143797070_3* pLocal16 = (Object_143797070_3*)pLocal14;
        while (pLocal16->n00)
        {
            pLocal16->n00 = tLocal6.a00[nLocal15 % 62];
            pLocal16 = (Object_143797070_3*)(&pLocal16->n02);
            nLocal15 = nLocal15 / 62;
        }
        if (CreateDirectoryW(pLocal11, 0))
        {
            if (nArg2 <= 0 || !WideCharToMultiByte(0xFDE9, 0, pLocal11, -1, pArg1, *(int*)&nArg2, 0, 0))
            {
                int nLocal3 = bcInternalResult(1);
                return nLocal3;
            }
            return g_000000014826FEB8;
        }
        else
        {
            int nLocal17 = GetLastError();
            if (nLocal17 != 183)
            {
                int nLocal4 = bcWin32Result(nLocal17);
                return nLocal4;
            }
        }
        --nLocal13;
    } while (nLocal13);
    int nLocal5 = bcInternalResult(2);
    return nLocal5;
}
