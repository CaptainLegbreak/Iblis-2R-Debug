// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533D0B0;
struct Object_1453394C0;
struct Object_1453394C0
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};

extern "C" unsigned long long strlen(const char*);
void sub_00000001453379B0(void*);   // 0x00000001453379B0
void* sub_0000000145339EF0(int, void*, void*, int, void*);   // 0x0000000145339EF0
int sub_000000014533A1A0(void*, int, int, void*, void*, void*);   // 0x000000014533A1A0
int sub_000000014533A6F0(void*, void*);   // 0x000000014533A6F0
void sub_000000014533CF40(int, void*);   // 0x000000014533CF40
void sub_000000014533D0B0(unsigned short, Object_14533D0B0*);   // 0x000000014533D0B0
int sub_000000014533D1B0(void*, void*);   // 0x000000014533D1B0
void sub_000000014533D310(int, void const*, char**);   // 0x000000014533D310

// 0x00000001453394C0
int sub_00000001453394C0(int nArg1, int nArg2, void* pArg3, unsigned short nArg4, unsigned short nArg5, unsigned short nArg6, void* pArg7)
{
    void* pLocal2;
    int nLocal1 = sub_000000014533A1A0(&pLocal2, nArg1, 9, 0, 0, 0);
    if (nLocal1)
    {
        return nLocal1;
    }
    Object_1453394C0* pLocal3 = (Object_1453394C0*)4;
    pLocal3 = (Object_1453394C0*)(&pLocal3->n04);
    pLocal3 = (Object_1453394C0*)((char*)pLocal3 + strlen((const char*)pArg3) + 1);
    pLocal3 = (Object_1453394C0*)(&pLocal3->n06);
    pLocal3 = (Object_1453394C0*)(&((char*)pLocal3)[nArg6]);
    void* pLocal5;
    void* pLocal4 = sub_0000000145339EF0(9, &pLocal3, &pLocal5, 0, pLocal2);
    if (!pLocal4)
    {
        sub_00000001453379B0(pLocal2);
        return -0x10003;
    }
    sub_000000014533CF40(nArg1, &pLocal5);
    sub_000000014533CF40(nArg2, &pLocal5);
    sub_000000014533D1B0(pArg3, &pLocal5);
    sub_000000014533D0B0(nArg4, (Object_14533D0B0*)(&pLocal5));
    sub_000000014533D0B0(nArg5, (Object_14533D0B0*)(&pLocal5));
    sub_000000014533D0B0(nArg6, (Object_14533D0B0*)(&pLocal5));
    sub_000000014533D310(nArg6, pArg7, (char**)(&pLocal5));
    nLocal1 = sub_000000014533A6F0(pLocal4, pLocal2);
    sub_00000001453379B0(pLocal2);
    return nLocal1;
}
