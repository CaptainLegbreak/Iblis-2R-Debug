// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143449500;
struct Object_143449540;
struct Object_143449540
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143449500
{
    char _unk0x00[0x10];
    Object_143449540* p10;                  // 0x10
    char _unk0x18[0x10C];
    int n124;                               // 0x124
    char _unk0x128[0x8];
    unsigned char n130;                     // 0x130
};

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int sub_00000001433D85A0(void*, int, int);   // 0x00000001433D85A0
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
int Length(void*);   // 0x00000001433DE010
void* sub_00000001433DE190(void*);   // 0x00000001433DE190
void* sub_00000001433DE9B0(void*, int);   // 0x00000001433DE9B0
char sub_00000001434159A0(int, int);   // 0x00000001434159A0
bool sub_00000001434423D0(void*, unsigned int);   // 0x00000001434423D0
int sub_0000000143447A40(void*, int);   // 0x0000000143447A40
void* sub_0000000143449500(Object_143449500*, int);   // 0x0000000143449500
void sub_0000000143449B20(void*, int, int);   // 0x0000000143449B20

// 0x0000000143449540
void sub_0000000143449540(Object_143449500* pArg1, char cArg2)
{
    if (!Length(&pArg1->n130))
        return;
    void* pLocal1 = &pArg1->n130;
    int nLocal2 = sub_00000001433D85A0(pLocal1, Length(&pArg1->n130), -1);
    void* pLocal3 = &pArg1->n130;
    int nLocal4 = sub_00000001433D8340(pLocal3, nLocal2);
    if (cArg2)
    {
        void* pLocal5 = &pArg1->n130;
        sub_00000001434423D0(pLocal5, nLocal2);
        sub_0000000143449540(pArg1, 0);
        sub_0000000143449500(pArg1, nLocal4);
        sub_0000000143449540(pArg1, 0);
        return;
    }
    if (pArg1->n124 & 2)
    {
        void* pLocal6 = &pArg1->n130;
        sub_00000001433DE9B0(pLocal6, 0);
        void* pLocal7 = &pArg1->n130;
        nLocal2 = sub_00000001433D85A0(pLocal7, Length(&pArg1->n130), -1);
        void* pLocal8 = &pArg1->n130;
        nLocal4 = sub_00000001433D8340(pLocal8, nLocal2);
    }
    if (nLocal2 == 0)
    {
        if (pArg1->n124 & 2 && sub_00000001434159A0(nLocal4, 34))
            sub_0000000143449B20(pArg1, 39, nLocal4);
        else
            sub_0000000143449B20(pArg1, 3, nLocal4);
    }
    else
    {
        if (Length(&pArg1->n130) > 0xFFFFFF || Length(&pArg1->p10->n28) > 0xFFFFFF)
            sub_0000000143447A40(pArg1, 0x10314);
        if (pArg1->n124 & 2)
            sub_0000000143449B20(pArg1, 40, Length(&pArg1->p10->n28));
        else
            sub_0000000143449B20(pArg1, 4, Length(&pArg1->p10->n28));
        sub_0000000143449B20(pArg1, 5, Length(&pArg1->n130));
        void* pLocal9 = &pArg1->p10->n28;
        sub_00000001433DDA00(pLocal9, &pArg1->n130);
    }
    sub_00000001433DE190(&pArg1->n130);
}
