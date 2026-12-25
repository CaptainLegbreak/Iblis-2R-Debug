// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145339EF0;
struct Object_145339EF0_3;
struct Object_145339EF0_5;
struct Object_14533CF40;
struct Object_14533D0B0;
struct ReplyHeader_1413245F0;
struct Service_1413245F0;
struct Object_145337D40;
struct Object_145337D40_1;
struct Object_145337D40_2;
struct Object_145337D40_3;
struct Object_145337D40_4;
struct Object_145337D40
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_145337D40_1
{
    Object_145337D40_2* p00;            // 0x00
};
struct Object_145337D40_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145337D40_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_145337D40_4
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014B89C1CF[];   // 0x000000014B89C1CF
extern char g_000000014B89C1D6[];   // 0x000000014B89C1D6
extern char g_000000014B89C1D7[];   // 0x000000014B89C1D7
extern char g_000000014B89C1D8[];   // 0x000000014B89C1D8
extern "C" unsigned long long strlen(const char*);
void sub_00000001453379B0(void*);   // 0x00000001453379B0
void* sub_0000000145339EF0(int, Object_145339EF0*, Object_145339EF0_5*, int, Object_145339EF0_3*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
int sub_000000014533AE50();   // 0x000000014533AE50
void sub_000000014533B4A0(Service_1413245F0*, ReplyHeader_1413245F0 const*, char const*, char const*);   // 0x000000014533B4A0
void sub_000000014533CF40(unsigned int, Object_14533CF40*);   // 0x000000014533CF40
void sub_000000014533D0B0(unsigned short, Object_14533D0B0*);   // 0x000000014533D0B0
int sub_000000014533D1B0(void*, long long*);   // 0x000000014533D1B0
void sub_000000014533D310(int, void const*, char**);   // 0x000000014533D310

// 0x0000000145337D40
int sub_0000000145337D40(Object_145337D40_1* pArg1, int nArg2, unsigned int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, unsigned short nArg8, unsigned short nArg9, void* pArg10, void* pArg11, void* pArg12)
{
    unsigned char aLocal2[2];
    *(unsigned short*)((char*)&aLocal2 + 0) = nArg8;
    if (!pArg4)
    {
        pArg4 = g_000000014B89C1CF;
    }
    if (!pArg5)
    {
        return -0x10004;
    }
    if (!pArg6)
    {
        pArg6 = g_000000014B89C1D6;
    }
    if (!pArg7)
    {
        pArg7 = g_000000014B89C1D7;
    }
    if (!pArg10)
    {
        pArg10 = g_000000014B89C1D8;
    }
    if (!pArg11 && nArg2 & 8)
    {
        return -0x10004;
    }
    if (!nArg3 && sub_000000014533AE50())
    {
        nArg2 |= 0x20000;
    }
    int nLocal1 = sub_000000014533A1A0(pArg1, nArg2, 5, pArg11 ? (void*)sub_000000014533B4A0 : 0, pArg11, pArg12);
    if (nLocal1)
    {
        return nLocal1;
    }
    Object_145337D40* pLocal3 = (Object_145337D40*)4;
    pLocal3 = (Object_145337D40*)(&pLocal3->n04);
    void* pLocal4 = (void*)(strlen((const char*)pArg4) + strlen((const char*)pArg5) + strlen((const char*)pArg6));
    pLocal3 = (Object_145337D40*)(strlen((const char*)pArg7) + (long long)pLocal3 + (long long)pLocal4 + 4);
    pLocal3 = (Object_145337D40*)(&pLocal3->n04);
    pLocal3 = (Object_145337D40*)(&((char*)pLocal3)[(unsigned int)nArg9]);
    long long nLocal6;
    Object_145337D40_3* pLocal5 = (Object_145337D40_3*)sub_0000000145339EF0(5, (Object_145339EF0*)(&pLocal3), (Object_145339EF0_5*)(&nLocal6), pArg1->p00->p08 != 0, (Object_145339EF0_3*)pArg1->p00);
    if (!pLocal5)
    {
        sub_00000001453379B0(pArg1->p00);
        pArg1->p00 = 0;
        return -0x10003;
    }
    if (!(nArg2 & 0x4000) && !pArg11)
    {
        pLocal5->n08 |= 1;
    }
    sub_000000014533CF40(nArg2, (Object_14533CF40*)(&nLocal6));
    sub_000000014533CF40(nArg3, (Object_14533CF40*)(&nLocal6));
    sub_000000014533D1B0(pArg4, &nLocal6);
    sub_000000014533D1B0(pArg5, &nLocal6);
    sub_000000014533D1B0(pArg6, &nLocal6);
    sub_000000014533D1B0(pArg7, &nLocal6);
    ((Object_145337D40_4*)nLocal6)->n00 = aLocal2[0];
    ++nLocal6;
    ((Object_145337D40_4*)nLocal6)->n00 = aLocal2[1];
    ++nLocal6;
    sub_000000014533D0B0(nArg9, (Object_14533D0B0*)(&nLocal6));
    sub_000000014533D310(nArg9, pArg10, (char**)(&nLocal6));
    nLocal1 = sub_000000014533A6F0(pLocal5, pArg1->p00);
    if (nLocal1)
    {
        sub_00000001453379B0(pArg1->p00);
        pArg1->p00 = 0;
    }
    return nLocal1;
}
