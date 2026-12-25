// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143C6D310;
struct Object_143C7A790;
struct Object_143D1B7C0;
struct Object_143D49A70;
struct sub_0000000143CA1600_Record;
struct Object_143D7DE60;
struct Object_143D7DE60_1;
struct Object_143D7DE60_2;
struct Object_143D7DE60_3;
struct Object_143D7DE60_4;
struct Object_143D7DE60_5;
struct Object_143D7DE60_6;
struct Object_143D7DE60
{
    long long _unk0x00[5];
};
struct Object_143D7DE60_1
{
    Object_143D7DE60_2* p00;            // 0x00
};
struct Object_143D7DE60_2
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D7DE60_3
{
    void* _unk0x00[6];
};
struct Object_143D7DE60_4
{
    long long _unk0x00[5];
};
struct Object_143D7DE60_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143D7DE60_6
{
    char _unk0x00[0x510300];
    unsigned char n510300;
};

struct sub_0000000143C7A790_Value
{
    ~sub_0000000143C7A790_Value();   // 0x0000000143C7C260
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
void sub_0000000143C6D8C0(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6D8C0
void* sub_0000000143C7A790(Object_143C7A790*, int);   // 0x0000000143C7A790
int sub_0000000143C89320(void*);   // 0x0000000143C89320
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D1B7C0(Object_143D1B7C0*, void*, void*, Object_143D49A70*);   // 0x0000000143D1B7C0
unsigned char sub_0000000143D7E860(void*, void*, void*);   // 0x0000000143D7E860

// 0x0000000143D7DE60
void sub_0000000143D7DE60(Object_143D7DE60_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143D7DE60 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = &pArg1->p00->nF0;
    Object_143D7DE60_3 tLocal4;
    void* pLocal3 = sub_0000000143C7A790((Object_143C7A790*)(&tLocal4), 0);
    unsigned char nLocal5 = (unsigned char)sub_0000000143D1B7C0((Object_143D1B7C0*)pLocal2, pArg2, &tLocal1, (Object_143D49A70*)pLocal3);
    ((sub_0000000143C7A790_Value*)(&tLocal4))->sub_0000000143C7A790_Value::~sub_0000000143C7A790_Value();
    if (nLocal5)
    {
        Object_143D7DE60_4 tLocal6;
        InlineString16(&tLocal6);
        if (sub_0000000143D7E860(pArg3, (void*)"whisper", &tLocal6))
        {
            Object_143D7DE60_5 tLocal7;
            sub_0000000140385960((Object_140385960*)(&tLocal7));
            tLocal7.n00 = 7;
            Erase(&tLocal7.n08, &tLocal1);
            void* pLocal8 = &((Object_143D7DE60_6*)sub_0000000143CA1600())->n510300;
            sub_0000000143C6D310((Object_143C6D310*)pLocal8, &tLocal7, 1, 0);
            void* pLocal9 = &((Object_143D7DE60_6*)sub_0000000143CA1600())->n510300;
            void* pLocal10 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2);
            sub_0000000143C6D8C0(pLocal9, &tLocal7, pLocal10, 0, 0, 0, &tLocal6, 0);
            sub_0000000140356AD0(&tLocal7);
        }
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
