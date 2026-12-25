// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1406999D0;
struct Object_1415B02A0_1;
struct Object_143FF4F80;
struct Object_143FF5000;
struct Object_143FF5040;
struct Object_143FF5080;
struct Object_143FF4B70;
struct Object_143FF4B70_1;
struct Object_143FF4B70_2;
struct Object_143FF4B70
{
    char _unk0x00[0x508];
    void* p508;                         // 0x508
    char _unk0x510[0x1];
    unsigned char n511;                 // 0x511
    char _unk0x512[0x6];
    void* p518;                         // 0x518
    void* p520;                         // 0x520
};
struct Object_143FF4B70_1
{
    long long _unk0x00[5];
};
struct Object_143FF4B70_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
bool sub_0000000143FF4F80(Object_143FF4F80*);   // 0x0000000143FF4F80
void sub_0000000143FF5000(Object_143FF5000*);   // 0x0000000143FF5000
void sub_0000000143FF5040(Object_143FF5040*);   // 0x0000000143FF5040
void sub_0000000143FF5080(Object_143FF5080*);   // 0x0000000143FF5080

// 0x0000000143FF4B70
void sub_0000000143FF4B70(Object_143FF4B70* pArg1)
{
    if (pArg1->n511 != sub_0000000143FF4F80((Object_143FF4F80*)pArg1))
    {
        pArg1->n511 = (unsigned char)sub_0000000143FF4F80((Object_143FF4F80*)pArg1);
        if (pArg1->n511)
        {
            sub_0000000143FF5000((Object_143FF5000*)pArg1);
        }
        else
        {
            if (!pArg1->n511)
            {
                sub_0000000143FF5040((Object_143FF5040*)pArg1);
            }
        }
    }
    if (sub_0000000143FF4F80((Object_143FF4F80*)pArg1))
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        void* pLocal2 = sub_000000014037A6E0(pLocal1, pArg1->p518);
        if (pArg1->p508)
        {
            void* pLocal3 = sub_000000014068DA70(pArg1->p520, pLocal2);
            Object_143FF4B70_1 tLocal4;
            sub_000000014376F6D0(&tLocal4, (int)sub_000000014073C1A0((long long)pLocal3) + 1);
            void* pLocal5 = pArg1->p508;
            Object_143FF4B70_2 tLocal6;
            ((sub_00000001403C03E0_Pair*)(&tLocal4))->Make(&tLocal6);
            sub_00000001406999D0((Object_1406999D0*)pLocal5, &tLocal6);
            FreeBuffer(*(Buffer*)(&tLocal4));
        }
        if (sub_0000000140388CF0((long long)pLocal2, (long long)pArg1->p520))
        {
            sub_0000000143FF5080((Object_143FF5080*)pArg1);
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
