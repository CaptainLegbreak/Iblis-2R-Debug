// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B7E60;
struct Object_1436B7E60_1;
struct Object_1436B7E60_2;
struct Object_1436B7E60_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_1436B7E60_1
{
    void* _unk0x00[2];
};
struct Object_1436B7E60
{
    char _unk0x00[0xB38];
    void* pB38;                             // 0xB38
    char _unk0xB40[0x10];
    long long nB50;                         // 0xB50
    long long nB58;                         // 0xB58
    long long nB60;                         // 0xB60
    char _unk0xB68[0x8];
    long long nB70;                         // 0xB70
    long long nB78;                         // 0xB78
    long long nB80;                         // 0xB80
    char _unk0xB88[0x30];
    Object_1436B7E60_1 tBB8;                // 0xBB8
    char _unk0xBC8[0x60];
    long long anC28[1];                     // 0xC28
    char _unk0xC30[0x28];
    Object_1436B7E60_2 atC58[1];            // 0xC58
    char _unk0xC68[0x50];
    int nCB8;                               // 0xCB8
};

void* sub_00000001436A85E0(void*, void*);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit
void* sub_00000001436A8680(void*, void*);   // 0x00000001436A8680

// 0x00000001436B7E60
bool sub_00000001436B7E60(Object_1436B7E60* pArg1, Object_1436B7E60_2* pArg2)
{
    long long nLocal1 = pArg1->nB50;
    long long nLocal2 = pArg1->nB58;
    bool bLocal3 = false;
    Object_1436B7E60_1 tLocal4;
    tLocal4 = pArg1->tBB8;
    Object_1436B7E60_2 tLocal5;
    tLocal5 = *pArg2;
    pArg1->nB70 = (long long)sub_00000001436A8680(&tLocal5, &tLocal4);
    long long nLocal6 = pArg1->nB70 / 0xF4240;
    long long nLocal7 = pArg1->nB70 / 1000;
    if (nLocal1 < 0x20C49BA5E353F7)
        pArg1->nB78 = nLocal1 * 1000 / (nLocal7 > 0 ? nLocal7 : 1);
    else
        pArg1->nB78 = nLocal1 / (nLocal6 > 0 ? nLocal6 : 1);
    if (nLocal2 < 0x20C49BA5E353F7)
        pArg1->nB80 = nLocal2 * 1000 / (nLocal7 > 0 ? nLocal7 : 1);
    else
        pArg1->nB80 = nLocal2 / (nLocal6 > 0 ? nLocal6 : 1);
    if (pArg1->pB38 != pArg2->p00)
    {
        int nLocal8 = pArg1->nCB8 % 6;
        pArg1->pB38 = pArg2->p00;
        bLocal3 = true;
        pArg1->anC28[nLocal8] = pArg1->nB50 + pArg1->nB58;
        pArg1->atC58[nLocal8] = *pArg2;
        ++pArg1->nCB8;
        int nLocal9 = (pArg1->nCB8 >= 6 ? 6 : pArg1->nCB8) - 1;
        if (nLocal9 != 0)
        {
            int nLocal10 = pArg1->nCB8 >= 6 ? pArg1->nCB8 % 6 : 0;
            Object_1436B7E60_2 tLocal11;
            tLocal11 = pArg1->atC58[nLocal10];
            Object_1436B7E60_2 tLocal12;
            tLocal12 = *pArg2;
            long long nLocal13 = (long long)sub_00000001436A85E0(&tLocal12, &tLocal11);
            if (nLocal13 == 0)
                nLocal13 = 1;
            long long nLocal14 = pArg1->anC28[nLocal8] - pArg1->anC28[nLocal10];
            if (nLocal14 > 0x418937)
                pArg1->nB60 = (long long)((double)nLocal14 / ((double)nLocal13 / 1000.0));
            else
                pArg1->nB60 = nLocal14 * 1000 / nLocal13;
        }
        else
            pArg1->nB60 = pArg1->nB80 + pArg1->nB78;
    }
    return bLocal3;
}
