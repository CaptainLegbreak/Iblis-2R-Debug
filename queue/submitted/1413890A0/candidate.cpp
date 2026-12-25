// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14113DB50_1;
struct UNIT;
struct Object_1413890A0;
struct Object_1413890A0_1;
struct Object_1413890A0_2;
struct Object_1413890A0_3;
struct Object_1413890A0_4;
struct Object_1413890A0_5;
struct Object_1413890A0_6;
struct Object_1413890A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1413890A0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1413890A0_2
{
    void* p00;                          // 0x00
    Object_1413890A0_5* p08;            // 0x08
};
struct Object_1413890A0_3
{
    void* _unk0x00[2];
};
struct Object_1413890A0_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1413890A0_5
{
    void* p00;                          // 0x00
};
struct Object_1413890A0_6
{
    void* p00;                          // 0x00
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_000000014106FB20(int*, int, unsigned char);   // 0x000000014106FB20
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void* sub_000000014128D380(void*, int);   // 0x000000014128D380

// 0x00000001413890A0
void sub_00000001413890A0(Object_1413890A0_2* pArg1, int nArg2, Object_1413890A0_1* pArg3, Object_1413890A0* pArg4)
{
    if (pArg4->p08)
    {
        int nLocal1 = UnitGetMode((UNIT const*)pArg4->p08);
        bool nLocal2 = nLocal1 != 5 && nLocal1 != 3;
        if (pArg3->n01 != nLocal2 || !pArg3->n00)
        {
            void* pLocal3 = pArg1->p00;
            Object_1413890A0_3 tLocal4;
            sub_000000014113DB50((Object_14113DB50_1*)pLocal3, &tLocal4, pArg4->p00, 1, 0);
            if (sub_000000014067AF70(&tLocal4))
            {
                void* pLocal5 = sub_00000001406806C0(sub_000000014067B010(&tLocal4));
                Object_1413890A0_4* pLocal6 = (Object_1413890A0_4*)sub_0000000140689B60(pLocal5);
                void* pLocal7 = sub_000000014068AEE0(pLocal5);
                for (; pLocal6 != pLocal7; pLocal6 = (Object_1413890A0_4*)(&pLocal6->n04))
                {
                    int nLocal8 = pLocal6->n00;
                    void* pLocal9 = pArg1->p08->p00;
                    Object_1413890A0_6* pLocal10 = (Object_1413890A0_6*)sub_000000014128D380(pLocal9, nLocal8);
                    if (pLocal10)
                    {
                        void* pLocal11 = pLocal10->p00;
                        sub_000000014106FB20((int*)pLocal11, 512, (unsigned char)nLocal2);
                    }
                }
                pArg3->n01 = (unsigned char)nLocal2;
                pArg3->n00 = 1;
            }
            ((SharedRef_140679190*)(&tLocal4))->SharedRef_140679190::~SharedRef_140679190();
        }
    }
}
