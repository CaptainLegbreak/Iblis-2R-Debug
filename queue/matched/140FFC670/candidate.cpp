// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct sub_0000000140FC3E90_Object;
struct Object_140FFC670;
struct Object_140FFC670_1;
struct Object_140FFC670_2;
struct Object_140FFC670
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140FFC670_1
{
    Object_140FFC670* p00;              // 0x00
};
struct Object_140FFC670_2
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void sub_0000000140FC4410(int);   // 0x0000000140FC4410

struct Frame_140FFC670_1
{
    unsigned char nLocal5;
    unsigned short nLocal3;
};

struct Frame_140FFC670_2
{
    Object_140FFC670_1* pLocal1;
    void* pLocal4;
    void* pLocal2;
};

// 0x0000000140FFC670
void sub_0000000140FFC670(int nArg1, void* pArg2, unsigned short nArg3)
{
    Frame_140FFC670_1 tFrame1;
    Frame_140FFC670_2 tFrame2;
    sub_0000000140FC4410(nArg1);
    tFrame2.pLocal1 = (Object_140FFC670_1*)sub_0000000140FC3E90();
    tFrame2.pLocal2 = tFrame2.pLocal1->p00->p20;
    tFrame1.nLocal3 = nArg3;
    tFrame2.pLocal4 = Allocator_143E5C680(&tFrame1.nLocal5);
    Object_140FFC670_2 tLocal6;
    String_143E5C680(&tLocal6, pArg2 ? (void*)pArg2 : (void*)"", (unsigned long long)tFrame2.pLocal4);
    ((void (*)(void*, void*, unsigned short))tFrame2.pLocal2)(tFrame2.pLocal1, &tLocal6, tFrame1.nLocal3);
    FreeBuffer(*(Buffer*)(&tLocal6));
}
