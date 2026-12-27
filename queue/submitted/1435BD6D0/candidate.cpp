// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0_3;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0_7;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0_10;
struct Object_1435BD6D0;
struct Object_1435BD6D0_12;
struct Object_1435BD6D0_13;
struct Object_1435BD6D0;
struct Object_1435BD6D0;
struct Object_1435BD6D0
{
    void* _unk0x00[2];
};
struct Object_1435BD6D0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_10
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_12
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1435BD6D0_13
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
unsigned char sub_00000001435BD4F0(void*, void*, void*);   // 0x00000001435BD4F0
void sub_00000001435BF5A0(void*, void*, void*);   // 0x00000001435BF5A0
void* sub_00000001435C01C0(void*, void*, void*);   // 0x00000001435C01C0
// iblis: differs the result is used here
void sub_00000001435C1740(void*, void*, void*);   // 0x00000001435C1740

struct Frame_1435BD6D0_1
{
    Object_1435BD6D0 tLocal8;
    Object_1435BD6D0 tLocal10;
    Object_1435BD6D0 tLocal11;
    Object_1435BD6D0 tLocal12;
    Object_1435BD6D0 tLocal13;
    Object_1435BD6D0 tLocal15;
    Object_1435BD6D0 tLocal16;
    Object_1435BD6D0 tLocal19;
    Object_1435BD6D0 tLocal20;
    Object_1435BD6D0 tLocal21;
};

// 0x00000001435BD6D0
void sub_00000001435BD6D0(void* first, void* last, void* limit, void* comp)
{
    Frame_1435BD6D0_1 tFrame1;
    int InsertionSortThreshold = 32;
    while ((long long)((char*)last - (char*)first) >> 2 > 32 && (long long)limit > 0)
    {
        void* l = first;
        Object_1435BD6D0_13* r = (Object_1435BD6D0_13*)((char*)last - 4);
        Object_1435BD6D0_3* i = (Object_1435BD6D0_3*)l;
        Object_1435BD6D0_12* j = (Object_1435BD6D0_12*)r;
        Object_1435BD6D0_7* p = (Object_1435BD6D0_7*)l;
        void* q = r;
        tFrame1.tLocal8 = *(Object_1435BD6D0*)comp;
        void* pivot = sub_00000001435C01C0(first, last, &tFrame1.tLocal8);
        sub_0000000140867AD0(pivot, r);
        for (;;)
        {
            while ((tFrame1.tLocal10 = *(Object_1435BD6D0*)comp, sub_00000001435BD4F0(&tFrame1.tLocal10, i, r)))
            {
                i = (Object_1435BD6D0_3*)(&i->n04);
            }
            do
            {
                j = (Object_1435BD6D0_12*)((char*)j - 4);
                tFrame1.tLocal11 = *(Object_1435BD6D0*)comp;
            } while (sub_00000001435BD4F0(&tFrame1.tLocal11, r, j) && j != l);
            if ((void*)i >= j)
            {
                break;
            }
            sub_0000000140867AD0(i, j);
            tFrame1.tLocal12 = *(Object_1435BD6D0*)comp;
            if (!sub_00000001435BD4F0(&tFrame1.tLocal12, i, r))
            {
                tFrame1.tLocal13 = *(Object_1435BD6D0*)comp;
                if (!sub_00000001435BD4F0(&tFrame1.tLocal13, r, i))
                {
                    void* pLocal14 = p;
                    sub_0000000140867AD0(pLocal14, i);
                    p = (Object_1435BD6D0_7*)(&p->n04);
                }
            }
            tFrame1.tLocal15 = *(Object_1435BD6D0*)comp;
            if (!sub_00000001435BD4F0(&tFrame1.tLocal15, r, j))
            {
                tFrame1.tLocal16 = *(Object_1435BD6D0*)comp;
                if (!sub_00000001435BD4F0(&tFrame1.tLocal16, j, r))
                {
                    q = (char*)q - 4;
                    sub_0000000140867AD0(j, q);
                }
            }
            i = (Object_1435BD6D0_3*)(&i->n04);
        }
        sub_0000000140867AD0(i, r);
        j = (Object_1435BD6D0_12*)((char*)i - 4);
        i = (Object_1435BD6D0_3*)(&i->n04);
        Object_1435BD6D0_10* pLocal17 = (Object_1435BD6D0_10*)l;
        for (; (void*)(&pLocal17->n04) < p; pLocal17 = (Object_1435BD6D0_10*)(&pLocal17->n04), j = (Object_1435BD6D0_12*)((char*)j - 4))
        {
            sub_0000000140867AD0(pLocal17, j);
        }
        void* pLocal18 = (char*)r - 4;
        for (; pLocal18 > q; pLocal18 = (char*)pLocal18 - 4, i = (Object_1435BD6D0_3*)(&i->n04))
        {
            sub_0000000140867AD0(i, pLocal18);
        }
        limit = (void*)((long long)limit >> 1);
        tFrame1.tLocal19 = *(Object_1435BD6D0*)comp;
        sub_00000001435BD6D0(l, &j->n04, limit, &tFrame1.tLocal19);
        first = i;
        last = &r->n04;
    }
    if ((long long)((char*)last - (char*)first) >> 2 > 32)
    {
        tFrame1.tLocal20 = *(Object_1435BD6D0*)comp;
        sub_00000001435C1740(first, last, &tFrame1.tLocal20);
        return;
    }
    if (last > first)
    {
        tFrame1.tLocal21 = *(Object_1435BD6D0*)comp;
        sub_00000001435BF5A0(first, last, &tFrame1.tLocal21);
    }
}
