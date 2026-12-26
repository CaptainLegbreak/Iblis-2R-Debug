// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CryptStringToBinaryA(void*, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void* __stdcall CertCreateCertificateContext(int, void*, int);
struct Object_140384160;
struct Object_1405393D0;
struct Object_145362D20;
struct Object_145362D20_1;
struct Object_145362D20_2;
struct Object_145362D20
{
    void* _unk0x00[2];
};
struct Object_145362D20_1
{
    void* p00;                          // 0x00
};
struct Object_145362D20_2
{
    void* _unk0x00[3];
};

void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730
void* data(void*);   // 0x0000000140486430
void* sub_00000001405393D0(Object_1405393D0*, unsigned long long, void*);   // 0x00000001405393D0
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480

// 0x0000000145362D20
void* ConvertStringCertificateToContext(Object_145362D20_1* pArg1, void* pArg2)
{
    Object_145362D20 tLocal1;
    from_c_str((Object_140384160*)(&tLocal1), pArg2);
    unsigned int nLocal2 = 0;
    if (!CryptStringToBinaryA(sub_0000000140396840(&tLocal1), (int)(long long)size(&tLocal1), 0, 0, &nLocal2, 0, 0))
    {
        sub_0000000145356480((int*)pArg1->p00, 1, (void*)"ConvertStringCertificateToContext: Read fail");
        return 0;
    }
    Object_145362D20_2 tLocal3;
    unsigned char nLocal4;
    sub_00000001405393D0((Object_1405393D0*)(&tLocal3), (unsigned long long)nLocal2, sub_0000000140383E30(&nLocal4));
    if (!CryptStringToBinaryA(sub_0000000140396840(&tLocal1), (int)(long long)size(&tLocal1), 0, data(&tLocal3), &nLocal2, 0, 0))
    {
        sub_0000000145356480((int*)pArg1->p00, 1, (void*)"ConvertStringCertificateToContext: Writing fail");
        void* pLocal5 = 0;
        sub_00000001403871B0(&tLocal3);
        return pLocal5;
    }
    void* pLocal6 = CertCreateCertificateContext(1, data(&tLocal3), nLocal2);
    sub_00000001403871B0(&tLocal3);
    return pLocal6;
}
