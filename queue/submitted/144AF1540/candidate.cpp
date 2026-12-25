// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CertGetCertificateChain(void*, void*, int, void*, void*, int, void*, void*);
struct Object_144AF50C0;
struct Object_144AF1540;
struct Object_144AF1540_1;
struct Object_144AF1540
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_144AF1540_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000144AF1740(Object_144AF50C0*);   // 0x0000000144AF1740
void sub_0000000144AF49B0(void*, void*);   // 0x0000000144AF49B0
void sub_0000000144AF4C80(void*);   // 0x0000000144AF4C80
void* sub_0000000144AF4E80(void*);   // 0x0000000144AF4E80
bool sub_0000000144AF4EA0(void*);   // 0x0000000144AF4EA0
void* sub_0000000144AF4EE0(void*);   // 0x0000000144AF4EE0

// one object in the frame
struct Group_144AF1540_9
{
    long long aLocal9[1];
    void* pLocal10;
};

// one object in the frame
struct Group_144AF1540_5
{
    Object_144AF1540 tLocal5;
    void* pLocal6;
    void* pLocal7;
};

// 0x0000000144AF1540
void* sub_0000000144AF1540(void* pArg1)
{
    void* pLocal4;
    sub_0000000144AF49B0(&pLocal4, sub_0000000144AF1740((Object_144AF50C0*)pArg1));
    if (!sub_0000000144AF4EA0(&pLocal4))
    {
        void* pLocal1 = 0;
        sub_0000000144AF4C80(&pLocal4);
        return pLocal1;
    }
    Group_144AF1540_5 tGroup5;

    tGroup5.tLocal5.p20 = (void*)"1.3.6.1.5.5.7.3.1";
    tGroup5.pLocal6 = (void*)"1.3.6.1.4.1.311.10.3.3";
    tGroup5.pLocal7 = (void*)"2.16.840.1.113730.4.1";
    memset(&tGroup5.tLocal5, 0, 32);
    tGroup5.tLocal5.n00 = 32;
    tGroup5.tLocal5.n08 = 1;
    tGroup5.tLocal5.p18 = &tGroup5.tLocal5.p20;
    tGroup5.tLocal5.n10 = 3;
    void* pLocal8 = 0;
    Group_144AF1540_9 tGroup9;
    *(long long*)((char*)&tGroup9.aLocal9 + 0) = 0;
    tGroup9.pLocal10 = (void*)1;
    int nLocal11 = 0;
    for (; (unsigned long long)(long long)nLocal11 < 2; ++nLocal11)
    {
        void* pLocal12 = ((Object_144AF1540_1*)sub_0000000144AF4EE0(&pLocal4))->p20;
        void* pLocal13 = sub_0000000144AF4E80(&pLocal4);
        void* pLocal14 = (void*)tGroup9.aLocal9[nLocal11];
        if (CertGetCertificateChain(pLocal14, pLocal13, 0, pLocal12, &tGroup5.tLocal5, 0, 0, &pLocal8))
        {
            void* pLocal2 = pLocal8;
            sub_0000000144AF4C80(&pLocal4);
            return pLocal2;
        }
    }
    void* pLocal3 = 0;
    sub_0000000144AF4C80(&pLocal4);
    return pLocal3;
}
