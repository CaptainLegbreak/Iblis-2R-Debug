// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435A5550;
struct Object_1435A5550_1;
struct Object_1435A5550_2;
struct Object_1435A5550
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_1435A5550_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xA];
    unsigned short n22;                 // 0x22
    char _unk0x24[0x4];
    unsigned int n28;                   // 0x28
    unsigned int n2C;                   // 0x2C
};
struct Object_1435A5550_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
namespace bcString {
void* Size(void*);   // 0x00000001435471D0
// iblis: differs the types here are placeholders, and the code is the same
}
int sub_0000000143549000(void*);   // 0x0000000143549000
void sub_0000000143566A90(void*, void*);   // 0x0000000143566A90
void* sub_00000001435A5C90(void*, void*);   // 0x00000001435A5C90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435A6C90(void*, void*);   // 0x00000001435A6C90
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435A79B0(void*);   // 0x00000001435A79B0
void* sub_00000001435A7A70(void*, void*, int);   // 0x00000001435A7A70
// iblis: differs the result is used here
void sub_00000001435A8610(void*, int);   // 0x00000001435A8610
int sub_00000001435A88D0(int);   // 0x00000001435A88D0

// 0x00000001435A5550
void* sub_00000001435A5550(Object_1435A5550_1* pArg1, void* pArg2, int nArg3)
{
    void* pLocal2 = pArg2;
    void* pLocal3 = sub_00000001435A5C90(pArg1, &pArg2);
    unsigned char nLocal4 = !bcIsStrNullOrEmpty((char*)pLocal2) && ((char)((unsigned char*)pArg2)[0] != 47 || (char)((unsigned char*)pArg2)[1]) ? false : true;
    if (!pLocal3 || !nLocal4)
    {
        return 0;
    }
    Object_1435A5550* pLocal1 = (Object_1435A5550*)sub_00000001435A7A70(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_reader.cpp", 341);
    sub_0000000143566A90(&pLocal1->n08, pArg1);
    pLocal1->n10 = nArg3;
    sub_00000001435428C0(&pLocal1->n30, pLocal2);
    sub_00000001435A8610(&pLocal1->n18, pArg1->n22 * 2 + 2);
    Object_1435A5550_2* pLocal5 = (Object_1435A5550_2*)sub_00000001435A79B0(&pLocal1->n18);
    pLocal5->p00 = pLocal3;
    void* pLocal6 = sub_00000001435A6C90(pLocal5->p00, (char*)(&((char*)pArg1->p10)[pArg1->n28]) + pArg1->n2C);
    int nLocal7 = sub_0000000143549000(pLocal6);
    unsigned int nLocal8 = sub_00000001435A88D0(nLocal7);
    pLocal5->p08 = &((char*)pLocal6)[nLocal8];
    pLocal5->n10 = (int)(long long)bcString::Size(&pLocal1->n30);
    return pLocal1;
}
