// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1437E9F60;
struct Object_1437E9F60_1;
struct Object_1437E9F60_2;
struct Object_1437E9F60_3;
struct Object_1437E9F60
{
    void* p00;                          // 0x00
    char _unk0x08[0x50];
    long long a58[1];
};
struct Object_1437E9F60_1
{
    void* _unk0x00[5];
};
struct Object_1437E9F60_2
{
    long long _unk0x00[32];
};
struct Object_1437E9F60_3
{
    int n00;                            // 0x00
    int _unk0x04;
};

void sub_00000001437E89D0(int, void*, void*, void*, int);   // 0x00000001437E89D0
int sub_00000001437E9C60(void*, void*, void*, void*, void*, void*, void*, long long, void*);   // 0x00000001437E9C60
// iblis: differs the caller passes 8 bytes

// one object in the frame
struct Group_1437E9F60_6
{
    unsigned char aLocal6[272];
    Object_1437E9F60_2 tLocal4;
};

// 0x00000001437E9F60
void sub_00000001437E9F60(int nArg1, void* pArg2, void* pArg3, Object_1437E9F60* pArg4)
{
    void* pLocal1 = pArg4->p00;
    Object_1437E9F60_3 tLocal5;
    Object_1437E9F60_1 tLocal3;
    int nLocal7;
    Group_1437E9F60_6 tGroup6;

    int nLocal2 = sub_00000001437E9C60(pLocal1, &tLocal3, (void*)32, &tGroup6.tLocal4, (void*)256, &tLocal5, tGroup6.aLocal6, 260, &nLocal7);
    if (nLocal2 & 1)
    {
        sub_00000001437E89D0(nArg1, pArg2, pArg3, (void*)"**** SymGetModuleInfo() failed, error: %d", GetLastError());
    }
    if (nLocal2 & 2)
    {
        sub_00000001437E89D0(nArg1, pArg2, pArg3, (void*)"**** SymGetLineFromAddr() failed, error: %d", GetLastError());
    }
    if (nLocal2 & 4)
    {
        sub_00000001437E89D0(nArg1, pArg2, pArg3, (void*)"**** SymGetSymFromAddr() failed, error: %d", GetLastError());
    }
    if (nArg1 & 0x40000)
    {
        void* pLocal8 = (char)tGroup6.aLocal6[0] ? (void*)"%016llX %-12s %s+%d (%016llX,%016llX,%016llX,%016llX) (%s,%d)" : (void*)"%016llX %-12s %s+%d (%016llX,%016llX,%016llX,%016llX)";
        ((void (*)(void*, void*, void*, void*, void*, int, void*, void*, void*, void*, void*, int))pArg2)(pArg3, pLocal8, pLocal1, &tLocal3, &tGroup6.tLocal4, tLocal5.n00, (void*)pArg4->a58[0], (void*)pArg4->a58[1], (void*)pArg4->a58[2], (void*)pArg4->a58[3], tGroup6.aLocal6, nLocal7);
        return;
    }
    void* pLocal9 = (char)tGroup6.aLocal6[0] ? (void*)"%016llX %-12s %s+%d (%s,%d)" : (void*)"%016llX %-12s %s+%d";
    ((void (*)(void*, void*, void*, void*, void*, int, void*, int))pArg2)(pArg3, pLocal9, pLocal1, &tLocal3, &tGroup6.tLocal4, tLocal5.n00, tGroup6.aLocal6, nLocal7);
}
