// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143D1AAE0;
struct Object_143D53310;
struct Object_143D53310_1;
struct Object_143D53310_2;
struct Object_143D53310_3;
struct Object_143D53310_4;
struct sub_0000000143CA1600_Record;
struct Object_143D53310_4
{
    void* _unk0x00[5];
};
struct Object_143D53310_3
{
    char _unk0x00[0xF0];
};
struct Object_143D53310_2
{
    char _unk0x00[0xF0];
};
struct Object_143D53310_1
{
    void* _unk0x00[6];
};
struct Object_143D53310
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_140385960
{
    char _unk0x00[0x30];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};
struct Object_143D1AAE0
{
    void sub_0000000143D1AAE0();   // 0x0000000143D1AAE0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07540(void*, int, void*, void*);   // 0x0000000143D07540
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D07690(void*, int, void*, void*, void*);   // 0x0000000143D07690
void* sub_0000000143D1A500(void*, void*);   // 0x0000000143D1A500
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
int sub_0000000143D1BFC0(void*, void*, void*, void*, unsigned char);   // 0x0000000143D1BFC0
void sub_0000000143D41030(void*);   // 0x0000000143D41030
bool sub_0000000143D50B20(void*, void*, void*);   // 0x0000000143D50B20
void* sub_0000000143D78330(void*);   // 0x0000000143D78330
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510

// 0x0000000143D53310
void sub_0000000143D53310(Object_143D53310** pArg1, void* pArg2, void* pArg3)
{
    if (*pArg1)
    {
        Object_140385960 tLocal1;
        sub_0000000140385960(&tLocal1);
        if (sub_0000000143D50B20(pArg1, pArg2, &tLocal1))
        {
            Buffer tLocal2;
            InlineString16(&tLocal2);
            Object_143D53310_1 tLocal3;
            sub_0000000143C7A790(&tLocal3, 1);
            void* pLocal4 = &(*pArg1)->nF0;
            void* pLocal5 = sub_0000000143D7B510(pArg3);
            if (sub_0000000143D1BFC0(pLocal4, pLocal5, &tLocal2, &tLocal3, 0) == 2)
            {
                sub_0000000143C8A2C0(&tLocal3);
                void* pLocal6 = &sub_0000000143CA1600()->tMember510300;
                Object_143D53310_2 tLocal7;
                void* pLocal8 = sub_0000000143D07690(&tLocal7, 8, &tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143D7B510(pArg3)), &tLocal2);
                sub_0000000143C6DE80(pLocal6, pLocal8);
                sub_0000000143C643E0(&tLocal7);
            }
            else
            {
                sub_0000000143C8A2C0(&tLocal3);
                void* pLocal9 = &sub_0000000143CA1600()->tMember510300;
                Object_143D53310_3 tLocal10;
                void* pLocal11 = sub_0000000143D07540(&tLocal10, 8, &tLocal1, sub_0000000143D78330(pArg3));
                sub_0000000143C6DE80(pLocal9, pLocal11);
                sub_0000000143C643E0(&tLocal10);
            }
            sub_0000000143C7C260(&tLocal3);
            FreeBuffer(tLocal2);
        }
        void* pLocal12 = &(*pArg1)->nF0;
        Object_143D53310_4 tLocal13;
        void* pLocal14 = sub_0000000143D1B720(pLocal12, &tLocal13);
        void* pLocal15 = sub_0000000143D7B510(pArg3);
        ((Object_143D1AAE0*)sub_0000000143D1A500(pLocal14, pLocal15))->sub_0000000143D1AAE0();
        sub_0000000143D41030(&tLocal13);
        sub_0000000140356AD0(&tLocal1);
    }
}
