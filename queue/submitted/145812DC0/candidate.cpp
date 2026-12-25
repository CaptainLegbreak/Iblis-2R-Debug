// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1403C02D0;
struct Object_1403D5A50;
struct Object_145812DC0;
struct Object_145812DC0_1;
struct Object_145812DC0_2;
struct Object_145812DC0_3;
struct Object_145812DC0_4;
struct Object_145812DC0_5;
struct Object_145812DC0_6;
struct Object_145812DC0_7;
struct Object_145812DC0_8;
struct Object_145812DC0_9;
struct Object_145812DC0_10;
struct Object_145812DC0_11;
struct Object_145812DC0_12;
struct Object_145812DC0_13;
struct Object_145812DC0_14;
struct Object_145812DC0_15;
struct Object_145812DC0
{
    void* _unk0x00[5];
};
struct Object_145812DC0_1
{
    long long _unk0x00[18];
};
struct Object_145812DC0_2
{
    void* _unk0x00[5];
};
struct Object_145812DC0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_145812DC0_4
{
    Object_145812DC0_3* p00;            // 0x00
};
struct Object_145812DC0_5
{
    void* _unk0x00[5];
};
struct Object_145812DC0_6
{
    void* _unk0x00[5];
};
struct Object_145812DC0_7
{
    void* _unk0x00[5];
};
struct Object_145812DC0_8
{
    void* _unk0x00[3];
};
struct Object_145812DC0_9
{
    void* _unk0x00[5];
};
struct Object_145812DC0_10
{
    void* _unk0x00[5];
};
struct Object_145812DC0_11
{
    void* _unk0x00[5];
};
struct Object_145812DC0_12
{
    void* _unk0x00[6];
};
struct Object_145812DC0_13
{
    void* _unk0x00[3];
};
struct Object_145812DC0_14
{
    void* _unk0x00[10];
};
struct Object_145812DC0_15
{
    void* _unk0x00[2];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_000000014033A980(void*);   // 0x000000014033A980
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403D5A50(Object_1403D5A50*);   // 0x00000001403D5A50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143FFD690(void*, void*);   // 0x0000000143FFD690
void* sub_0000000144AF93D0(void*, void*, int, int);   // 0x0000000144AF93D0
void sub_0000000144AFAB40(void*);   // 0x0000000144AFAB40
int sub_000000014577F3A0();   // 0x000000014577F3A0
unsigned char sub_000000014577F3C0(void*, void*);   // 0x000000014577F3C0
void* sub_0000000145790890(void*, void*);   // 0x0000000145790890
void* sub_00000001457D1D80(void*, void*, void*);   // 0x00000001457D1D80
void* sub_0000000145802080(void*);   // 0x0000000145802080
void sub_0000000145802700(void*);   // 0x0000000145802700
void sub_0000000145802870(void*);   // 0x0000000145802870
void* sub_0000000145807F40(void*, void*);   // 0x0000000145807F40
void* sub_0000000145808040(void*, void*);   // 0x0000000145808040
bool sub_0000000145808130(void*);   // 0x0000000145808130
void* sub_00000001458137D0(void*, void*, void*, int);   // 0x00000001458137D0
void sub_0000000145813E30(void*, void*, void*);   // 0x0000000145813E30
void sub_0000000145814000(void*, void*, void*);   // 0x0000000145814000

// 0x0000000145812DC0
void* sub_0000000145812DC0(void* pArg1, void* pArg2, int nArg3)
{
    Object_145812DC0 tLocal1;
    sub_0000000145802080(&tLocal1);
    Object_145812DC0_1 tLocal2;
    sub_0000000144AF93D0(&tLocal2, pArg2, 8, 1);
    Object_145812DC0_2 tLocal3;
    InlineString16(&tLocal3);
    unsigned long long nLocal4 = 0;
    Object_145812DC0_4* pLocal5;
    while ((pLocal5 = (Object_145812DC0_4*)sub_0000000143FFD690(&tLocal2, &tLocal3), sub_00000001403D5A50((Object_1403D5A50*)(&((char*)pLocal5)[pLocal5->p00->n04]))))
    {
        ++nLocal4;
        Object_145812DC0_5 tLocal6;
        sub_0000000145790890(&tLocal6, &tLocal3);
        void* pLocal7 = &tLocal6;
        if (sub_00000001403975D0(pLocal7))
        {
            FreeBuffer(*(Buffer*)(&tLocal6));
            continue;
        }
        unsigned char nLocal9;
        Object_145812DC0_6 tLocal8;
        String_143E5C680(&tLocal8, (void const*)"#", (unsigned long long)Allocator_143E5C680(&nLocal9));
        unsigned char nLocal10 = sub_000000014577F3C0(pLocal7, &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal8));
        if (nLocal10)
        {
            FreeBuffer(*(Buffer*)(&tLocal6));
            continue;
        }
        unsigned char nLocal12;
        Object_145812DC0_7 tLocal11;
        String_143E5C680(&tLocal11, (void const*)",", (unsigned long long)Allocator_143E5C680(&nLocal12));
        Object_145812DC0_8 tLocal13;
        sub_00000001457D1D80(&tLocal13, pLocal7, &tLocal11);
        FreeBuffer(*(Buffer*)(&tLocal11));
        if (sub_00000001403B8000(&tLocal13) != (void*)3)
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            {
                LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_parser.cpp", 95, "FlowControl: invalid format for line %zu '%s'", (void*)nLocal4, c_str(&tLocal3));
            }
            unsigned char nLocal14 = 0;
            sub_0000000145814000(pArg1, &nLocal14, &tLocal1);
            ((SharedPtr_141472710*)(&tLocal13))->SharedPtr_141472710::~SharedPtr_141472710();
            FreeBuffer(*(Buffer*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal3));
            sub_0000000144AFAB40(&tLocal2);
            sub_0000000145802700(&tLocal1);
            return pArg1;
        }
        Object_145812DC0_9 tLocal15;
        sub_0000000145790890(&tLocal15, &((Vector_1403C02D0*)(&tLocal13))->operator[](0));
        void* pLocal16 = &tLocal15;
        Object_145812DC0_10 tLocal17;
        sub_0000000145790890(&tLocal17, &((Vector_1403C02D0*)(&tLocal13))->operator[](1));
        void* pLocal18 = &tLocal17;
        Object_145812DC0_11 tLocal19;
        sub_0000000145790890(&tLocal19, &((Vector_1403C02D0*)(&tLocal13))->operator[](2));
        void* pLocal20 = &tLocal19;
        unsigned char nLocal22;
        Object_145812DC0_12 tLocal21;
        String_143E5C680(&tLocal21, (void const*)"/", (unsigned long long)Allocator_143E5C680(&nLocal22));
        Object_145812DC0_13 tLocal23;
        sub_00000001457D1D80(&tLocal23, pLocal16, &tLocal21);
        FreeBuffer(*(Buffer*)(&tLocal21));
        if (sub_00000001403B8000(&tLocal23) != (void*)2)
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            {
                LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_rule_parser.cpp", 105, "FlowControl: invalid message name for line %zu '%s'", (void*)nLocal4, c_str(&tLocal3));
            }
            unsigned char nLocal24 = 0;
            sub_0000000145814000(pArg1, &nLocal24, &tLocal1);
            ((SharedPtr_141472710*)(&tLocal23))->SharedPtr_141472710::~SharedPtr_141472710();
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal17));
            FreeBuffer(*(Buffer*)(&tLocal15));
            ((SharedPtr_141472710*)(&tLocal13))->SharedPtr_141472710::~SharedPtr_141472710();
            FreeBuffer(*(Buffer*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal3));
            sub_0000000144AFAB40(&tLocal2);
            sub_0000000145802700(&tLocal1);
            return pArg1;
        }
        void* pLocal25 = &((Vector_1403C02D0*)(&tLocal23))->operator[](0);
        void* pLocal26 = &((Vector_1403C02D0*)(&tLocal23))->operator[](1);
        Object_145812DC0_14 tLocal27;
        sub_0000000145813E30(&tLocal27, pLocal25, pLocal26);
        Object_145812DC0_15 tLocal28;
        sub_00000001458137D0(&tLocal28, pLocal18, pLocal20, nArg3);
        void* pLocal29 = &tLocal28;
        if (!sub_0000000145808130(pLocal29))
        {
            unsigned char nLocal30 = 0;
            sub_0000000145814000(pArg1, &nLocal30, &tLocal1);
            sub_0000000145802870(&tLocal28);
            sub_000000014033A980(&tLocal27);
            ((SharedPtr_141472710*)(&tLocal23))->SharedPtr_141472710::~SharedPtr_141472710();
            FreeBuffer(*(Buffer*)(&tLocal19));
            FreeBuffer(*(Buffer*)(&tLocal17));
            FreeBuffer(*(Buffer*)(&tLocal15));
            ((SharedPtr_141472710*)(&tLocal13))->SharedPtr_141472710::~SharedPtr_141472710();
            FreeBuffer(*(Buffer*)(&tLocal6));
            FreeBuffer(*(Buffer*)(&tLocal3));
            sub_0000000144AFAB40(&tLocal2);
            sub_0000000145802700(&tLocal1);
            return pArg1;
        }
        sub_0000000145807F40(sub_0000000145808040(&tLocal1, &tLocal27), pLocal29);
        sub_0000000145802870(&tLocal28);
        sub_000000014033A980(&tLocal27);
        ((SharedPtr_141472710*)(&tLocal23))->SharedPtr_141472710::~SharedPtr_141472710();
        FreeBuffer(*(Buffer*)(&tLocal19));
        FreeBuffer(*(Buffer*)(&tLocal17));
        FreeBuffer(*(Buffer*)(&tLocal15));
        ((SharedPtr_141472710*)(&tLocal13))->SharedPtr_141472710::~SharedPtr_141472710();
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    unsigned char nLocal31 = 1;
    sub_0000000145814000(pArg1, &nLocal31, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_0000000144AFAB40(&tLocal2);
    sub_0000000145802700(&tLocal1);
    return pArg1;
}
