// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052BD50;
struct Object_14052BD50_1;
struct Object_14052BD50_2;
struct Object_14052BD50_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
};
struct Object_14052BD50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14052BD50
{
    void* _unk0x00[2];
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(void*, void*);   // 0x000000014035E6F0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
bool sub_000000014052C360(void*, void*, void*, int);   // 0x000000014052C360
bool sub_000000014052C590(void*, void*, void*, int);   // 0x000000014052C590

// 0x000000014052BD50
void sub_000000014052BD50(void* pArg1, void* pArg2, Object_14052BD50_2* pArg3)
{
    void* pLocal1;
    sub_000000014035CE50(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    Object_14052BD50 tLocal4;
    if (sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)pLocal3, (void**)View(pArg1, &tLocal4))))
    {
        void* pLocal5 = &((Object_14052BD50_1*)sub_00000001403574D0(&pLocal1))->n10;
        void* pLocal6;
        sub_00000001403FF9C0(pLocal5, &pLocal6);
        int nLocal7 = 0;
        sub_000000014052C590(&pLocal6, (void*)"mode", &nLocal7, 1);
        pArg3->n00 = nLocal7;
        if (pArg3->n00 == 2)
        {
            sub_000000014052C360(&pLocal6, (void*)"wpnStartPosition", &pArg3->n08, 1);
            sub_000000014052C360(&pLocal6, (void*)"wpnEndPosition", &pArg3->n09, 1);
            sub_000000014052C360(&pLocal6, (void*)"wpnStrength", &pArg3->n0A, 1);
        }
        else if (pArg3->n00 == 3)
        {
            sub_000000014052C360(&pLocal6, (void*)"vbrStartPosition", &pArg3->n08, 1);
            sub_000000014052C360(&pLocal6, (void*)"vbrFrequency", &pArg3->n0A, 1);
            sub_000000014052C360(&pLocal6, (void*)"vbrStrength", &pArg3->n09, 1);
        }
        else if (pArg3->n00 == 1)
        {
            sub_000000014052C360(&pLocal6, (void*)"fbkStartPosition", &pArg3->n08, 1);
            sub_000000014052C360(&pLocal6, (void*)"fbkStrength", &pArg3->n09, 1);
        }
        sub_00000001403FC450(&pLocal6);
    }
}
