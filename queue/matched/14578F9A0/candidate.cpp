// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1403C02D0;
struct Object_14038C1A0;
struct Object_14039A230;
struct Object_14578FCB0;
struct Temp;
struct Object_14578F9A0;
struct Object_14578F9A0_1;
struct Object_14578F9A0_2;
struct Object_14578F9A0_3;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_14578F9A0
{
    void* _unk0x00[5];
};
struct Object_14578F9A0_1
{
    void* _unk0x00[3];
};
struct Object_14578F9A0_2
{
    long long _unk0x00[5];
};
struct Object_14578F9A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                  // 0x78
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void sub_000000014578FCB0(Object_14578FCB0*);   // 0x000000014578FCB0
void sub_000000014578FD50(void*, void*, void*, void*, void*, void*);   // 0x000000014578FD50
// iblis: differs eight bytes passed as an object
void* sub_00000001457D1ED0(void*, void*, void*);   // 0x00000001457D1ED0

// 0x000000014578F9A0
void sub_000000014578F9A0(Object_14578F9A0_3* pArg1, void* pArg2)
{
    sub_000000014578FCB0((Object_14578FCB0*)pArg1);
    if (sub_00000001403975D0(pArg2))
    {
        return;
    }
    unsigned char nLocal2;
    Object_14578F9A0 tLocal1;
    String_143E5C680(&tLocal1, (void const*)"\r\n\r\n", (unsigned long long)Allocator_143E5C680(&nLocal2));
    Object_14578F9A0_1 tLocal3;
    sub_00000001457D1ED0(&tLocal3, pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < sub_00000001403B8000(&tLocal3); ++nLocal4)
    {
        void* pLocal5 = &((Vector_1403C02D0*)(&tLocal3))->operator[](nLocal4);
        Object_14578F9A0_2 tLocal7;
        unsigned char nLocal6 = (unsigned char)sub_00000001403624E0(c_str(substr((Object_14039A230*)pLocal5, &tLocal7, 0, (void*)5)), (void*)"HTTP/");
        FreeBuffer(*(Buffer*)(&tLocal7));
        if (nLocal6)
        {
            sub_000000014578FD50(pArg1, &((Vector_1403C02D0*)(&tLocal3))->operator[](nLocal4), &pArg1->n28, &pArg1->n30, &pArg1->n00, &pArg1->n58);
        }
        else
        {
            unsigned long long nLocal8 = nLocal4;
            for (; (void*)nLocal8 < sub_00000001403B8000(&tLocal3); ++nLocal8)
            {
                if (!sub_00000001403975D0(&pArg1->n78))
                {
                    sub_00000001403FEA90(&pArg1->n78, (void*)"\r\n\r\n");
                }
                sub_000000014038C1A0(&pArg1->n78, (Object_14038C1A0*)&((Vector_1403C02D0*)(&tLocal3))->operator[](nLocal8));
            }
            break;
        }
    }
    ((SharedPtr_141472710*)(&tLocal3))->SharedPtr_141472710::~SharedPtr_141472710();
}
