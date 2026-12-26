// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CertGetCertificateContextProperty(void*, int, void*, void*);
struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_145363C80;
struct Object_145363C80_1;
struct Object_145363C80_2;
struct Object_145363C80_3;
struct Object_145363C80_4;
struct Object_145363C80
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Head_Object_145363C80_1_n10
{
    char _unk0x00[0x10];
};
struct Tail_Object_145363C80_1_n10
{
    unsigned char n10;                  // 0x10
    char _unk0x11[0x8F];
};
struct Object_145363C80_1 : Head_Object_145363C80_1_n10, Tail_Object_145363C80_1_n10 {};
struct Object_145363C80_2
{
    void* _unk0x00[5];
};
struct Object_145363C80_3
{
    void* p00;                          // 0x00
};
struct Object_145363C80_4
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
struct Stream_1403BECE0
{
    Stream_1403BECE0(int, int);   // 0x00000001403BECE0
};
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* data(void*);   // 0x0000000140486430
void resize(void*, void*);   // 0x0000000140486560
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480
void* sub_0000000145369FA0(void*, void*);   // 0x0000000145369FA0

// 0x0000000145363C80
bool sub_0000000145363C80(Object_145363C80_3* pArg1, void* pArg2, Object_145363C80* pArg3)
{
    unsigned int nLocal1 = 0;
    if (!CertGetCertificateContextProperty(pArg2, 20, 0, &nLocal1))
    {
        return true;
    }
    resize(&pArg3->n90, (void*)(unsigned long long)nLocal1);
    if (!CertGetCertificateContextProperty(pArg2, 20, data(&pArg3->n90), &nLocal1))
    {
        Object_145363C80_1 tLocal2;
        ((Stream_1403BECE0*)&tLocal2)->Stream_1403BECE0::Stream_1403BECE0(24, 1);
        Object_145363C80_2 tLocal3;
        sub_00000001403BD140(sub_00000001403BD1A0(&(Tail_Object_145363C80_1_n10&)tLocal2, (void*)"ConvertCertificateForOurs: "), sub_0000000145369FA0(&tLocal3, (void*)"Error building subject key"));
        FreeBuffer(*(Buffer*)(&tLocal3));
        Object_145363C80_4 tLocal4;
        sub_0000000145356480((int*)pArg1->p00, 1, c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal2), &tLocal4)));
        FreeBuffer(*(Buffer*)(&tLocal4));
        unsigned char nLocal5 = 0;
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal2));
        return *(bool*)&nLocal5;
    }
    return true;
}
