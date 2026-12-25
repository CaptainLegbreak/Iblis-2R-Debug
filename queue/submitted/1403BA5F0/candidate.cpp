// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_1403C02D0;
struct Object_1403BFFE0;
struct Object_1403BFFE0_1;
struct Object_1403C0B20;
struct Object_1403C3030;
struct sub_00000001403BB7C0_State;
struct Object_1403BA5F0;
struct Object_1403BA5F0_1;
struct Object_1403BA5F0_2;
struct Object_1403BA5F0_3;
struct Object_1403BA5F0
{
    long long _unk0x00[5];
};
struct Object_1403BA5F0_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    char _unk0x64[0xC];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                  // 0x90
};
struct Object_1403BA5F0_2
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_1403BA5F0_3
{
    void* _unk0x00[4];
};

struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140382210(void*);   // 0x0000000140382210
void sub_00000001403B62D0(void*);   // 0x00000001403B62D0
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403B9770();   // 0x00000001403B9770
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403BFFE0(Object_1403BFFE0*, Object_1403BFFE0_1*);   // 0x00000001403BFFE0
bool sub_00000001403C00D0(void**, void**);   // 0x00000001403C00D0
bool sub_00000001403C0440(void*);   // 0x00000001403C0440
void* sub_00000001403C04C0(void*);   // 0x00000001403C04C0
void* sub_00000001403C0B20(Object_1403C0B20*, void*, void*);   // 0x00000001403C0B20
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_00000001403C2DE0(void*, void*);   // 0x00000001403C2DE0
void* sub_00000001403C3030(Object_1403C3030*, void*, void*);   // 0x00000001403C3030

// 0x00000001403BA5F0
void* sub_00000001403BA5F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1403BA5F0 tLocal1;
    InlineString16(&tLocal1);
    if (sub_00000001403C2DA0(pArg2))
    {
        InlineString16(pArg1);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    Object_1403BA5F0_1* pLocal2 = (Object_1403BA5F0_1*)sub_00000001403C13A0();
    void* pLocal3 = &pLocal2->n90;
    void* pLocal4;
    sub_00000001403C3030((Object_1403C3030*)pLocal3, &pLocal4, sub_00000001403B6430(pArg2, 0));
    void* pLocal5 = &pLocal2->n90;
    void* pLocal6;
    if (sub_00000001403C00D0(&pLocal4, (void**)sub_00000001403C2DE0(pLocal5, &pLocal6)))
    {
        sub_0000000140335390(pArg1, &tLocal1);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    if (sub_00000001403C2DA0(&pLocal2->n70))
    {
        if (sub_00000001403C0440(&((Object_1403BA5F0_2*)sub_00000001403C04C0(&pLocal4))->nA0))
        {
            sub_00000001403B9770();
            void* pLocal7 = &((Object_1403BA5F0_2*)sub_00000001403C04C0(&pLocal4))->nA0;
            Object_1403BA5F0_3 tLocal8;
            sub_00000001403BFFE0((Object_1403BFFE0*)(&pLocal2->n70), (Object_1403BFFE0_1*)sub_00000001403C0B20((Object_1403C0B20*)pLocal7, &tLocal8, pArg2));
            sub_00000001403B62D0(&tLocal8);
            if (!sub_00000001403C2DA0(&pLocal2->n70))
            {
                void* pLocal9 = &pLocal2->n70;
                Erase(&tLocal1, &((Vector_1403C02D0*)pLocal9)->operator[]((long long)pLocal2->n60));
            }
        }
    }
    else
    {
        if (nArg3)
        {
            --pLocal2->n60;
            if (pLocal2->n60 < 0)
            {
                pLocal2->n60 = sub_0000000140382210(sub_00000001403B8000(&pLocal2->n70)) - 1;
            }
        }
        else
        {
            ++pLocal2->n60;
            if (pLocal2->n60 >= (int)(long long)sub_00000001403B8000(&pLocal2->n70))
            {
                pLocal2->n60 = 0;
            }
        }
        void* pLocal10 = &pLocal2->n70;
        Erase(&tLocal1, &((Vector_1403C02D0*)pLocal10)->operator[]((long long)pLocal2->n60));
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
