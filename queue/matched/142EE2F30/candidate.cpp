// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EE2F30;
struct Object_142EE2F30;
struct Object_142EE2F30;
struct Object_142EE2F30;
struct Object_142EE2F30;
struct Object_142EE2F30_5;
struct Object_142EE2F30;
struct Object_142EE2F30;
struct Object_142EE2F30;
struct Object_142EE2F30_9;
struct Object_142EE2F30;
struct Object_142EE2F30
{
    void* _unk0x00[2];
};
struct Object_142EE2F30_5
{
    int n00;                            // 0x00
};
struct Object_142EE2F30_9
{
    int n00;                            // 0x00
};

void sub_0000000142EE0D70(void*, void*, void*);   // 0x0000000142EE0D70
void* sub_0000000142EE2BF0(int*, int*, int*, int*, int*, void*);   // 0x0000000142EE2BF0

struct Frame_142EE2F30_1
{
    Object_142EE2F30_9* pLocal4;
    unsigned long long nLocal3;
    void* pLocal7;
    void* pLocal13;
    long long nLocal1;
    long long nLocal5;
    unsigned long long nLocal6;
    long long nLocal11;
    unsigned long long nLocal12;
};

// 0x0000000142EE2F30
void sub_0000000142EE2F30(Object_142EE2F30_5* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Frame_142EE2F30_1 tFrame1;
    tFrame1.nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 2;
    if (tFrame1.nLocal1 <= 32)
    {
        Object_142EE2F30 tLocal2;
        tLocal2 = *(Object_142EE2F30*)pArg4;
        sub_0000000142EE0D70(pArg1, pArg2, &tLocal2);
        return;
    }
    tFrame1.nLocal3 = tFrame1.nLocal1 / 2;
    tFrame1.pLocal4 = (Object_142EE2F30_9*)((int*)pArg1 + (tFrame1.nLocal3));
    tFrame1.nLocal5 = (long long)((char*)tFrame1.pLocal4 - (char*)pArg1) >> 2;
    if (tFrame1.nLocal5 > 1)
    {
        tFrame1.nLocal6 = tFrame1.nLocal5 / 2;
        tFrame1.pLocal7 = (int*)pArg1 + (tFrame1.nLocal6);
        Object_142EE2F30 tLocal8;
        tLocal8 = *(Object_142EE2F30*)pArg4;
        sub_0000000142EE2F30(pArg1, tFrame1.pLocal7, pArg3, &tLocal8);
        Object_142EE2F30 tLocal9;
        tLocal9 = *(Object_142EE2F30*)pArg4;
        sub_0000000142EE2F30((Object_142EE2F30_5*)tFrame1.pLocal7, tFrame1.pLocal4, (int*)pArg3 + (tFrame1.nLocal6), &tLocal9);
        Object_142EE2F30 tLocal10;
        tLocal10 = *(Object_142EE2F30*)pArg4;
        sub_0000000142EE2BF0((int*)pArg1, (int*)tFrame1.pLocal7, (int*)tFrame1.pLocal7, (int*)tFrame1.pLocal4, (int*)pArg3, &tLocal10);
    }
    else
    {
        ((int*)pArg3)[0] = pArg1->n00;
    }
    tFrame1.nLocal11 = (long long)((char*)pArg2 - (char*)tFrame1.pLocal4) >> 2;
    if (tFrame1.nLocal11 > 1)
    {
        tFrame1.nLocal12 = (tFrame1.nLocal1 + tFrame1.nLocal11) / 2;
        tFrame1.pLocal13 = (int*)pArg1 + (tFrame1.nLocal12);
        Object_142EE2F30 tLocal14;
        tLocal14 = *(Object_142EE2F30*)pArg4;
        sub_0000000142EE2F30((Object_142EE2F30_5*)tFrame1.pLocal4, tFrame1.pLocal13, (int*)pArg3 + (tFrame1.nLocal3), &tLocal14);
        Object_142EE2F30 tLocal15;
        tLocal15 = *(Object_142EE2F30*)pArg4;
        sub_0000000142EE2F30((Object_142EE2F30_5*)tFrame1.pLocal13, pArg2, (int*)pArg3 + (tFrame1.nLocal12), &tLocal15);
        Object_142EE2F30 tLocal16;
        tLocal16 = *(Object_142EE2F30*)pArg4;
        sub_0000000142EE2BF0((int*)tFrame1.pLocal4, (int*)tFrame1.pLocal13, (int*)tFrame1.pLocal13, (int*)pArg2, (int*)pArg3 + (tFrame1.nLocal3), &tLocal16);
    }
    else
    {
        ((int*)((int*)pArg3 + (tFrame1.nLocal3)))[0] = tFrame1.pLocal4->n00;
    }
    Object_142EE2F30 tLocal17;
    tLocal17 = *(Object_142EE2F30*)pArg4;
    sub_0000000142EE2BF0((int*)pArg3, (int*)pArg3 + (tFrame1.nLocal3), (int*)pArg3 + (tFrame1.nLocal3), (int*)pArg3 + (tFrame1.nLocal1), (int*)pArg1, &tLocal17);
}
