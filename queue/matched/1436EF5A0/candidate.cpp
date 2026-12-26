// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall ScreenToClient(void*, void*);
struct Object_140539230;
struct Object_1436FB9A0;
struct Object_1436EF5A0;
struct Object_1436EF5A0
{
    void* p00;                          // 0x00
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_0000000140539230(Object_140539230*, int, int);   // 0x0000000140539230
void* sub_00000001436FB9A0(Object_1436FB9A0*, void*, void*);   // 0x00000001436FB9A0
float sub_00000001436FEA80(void*);   // 0x00000001436FEA80
float sub_00000001436FEAC0(void*);   // 0x00000001436FEAC0
float sub_00000001436FEAF0(void*);   // 0x00000001436FEAF0
float sub_00000001436FEB30(void*);   // 0x00000001436FEB30
extern "C" long lroundf(float);

struct Frame_1436EF5A0_1
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    void* pLocal7;
    void* pLocal5;
    void* pLocal6;
    void* pLocal8;
};

// 0x00000001436EF5A0
void* sub_00000001436EF5A0(void* pArg1, void* pArg2, void* pArg3)
{
    Frame_1436EF5A0_1 tFrame1;
    tFrame1.nLocal1 = lroundf(sub_00000001436FEAF0(pArg3));
    tFrame1.nLocal2 = lroundf(sub_00000001436FEB30(pArg3));
    tFrame1.nLocal3 = lroundf(sub_00000001436FEA80(pArg3));
    tFrame1.nLocal4 = lroundf(sub_00000001436FEAC0(pArg3));
    ScreenToClient(sub_0000000140340ED0(pArg1), &tFrame1.nLocal1);
    ScreenToClient(sub_0000000140340ED0(pArg1), &tFrame1.nLocal3);
    tFrame1.pLocal5 = ((Object_1436EF5A0*)sub_0000000140539230((Object_140539230*)(&tFrame1.pLocal6), tFrame1.nLocal1, tFrame1.nLocal2))->p00;
    tFrame1.pLocal7 = ((Object_1436EF5A0*)sub_0000000140539230((Object_140539230*)(&tFrame1.pLocal8), tFrame1.nLocal3, tFrame1.nLocal4))->p00;
    sub_00000001436FB9A0((Object_1436FB9A0*)pArg2, tFrame1.pLocal5, tFrame1.pLocal7);
    return pArg2;
}
