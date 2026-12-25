// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E54C0;
struct Object_1419E48F0;
struct Object_1419E48F0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                  // 0x90
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001419E5090();   // 0x00000001419E5090
void sub_00000001419F5290(void*);   // 0x00000001419F5290
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void sub_0000000143791430(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970

// 0x00000001419E48F0
void sub_00000001419E48F0()
{
    if (g_000000014AF75448 && ((Object_1419E48F0*)g_000000014AF75448)->n90 && sub_000000014033DC20(&((Object_1419E48F0*)g_000000014AF75448)->n68))
    {
        void* pLocal1;
        sub_00000001437905E0(&pLocal1);
        int nLocal2 = sub_0000000143791140(&pLocal1, sub_000000014033DC20(&((Object_1419E48F0*)g_000000014AF75448)->n68), 4, 0);
        if (sub_000000014033AD30(&nLocal2))
        {
            sub_00000001419F5290(&((Object_1419E48F0*)g_000000014AF75448)->n60);
            int nLocal3 = 0;
            int nLocal4 = (int)(long long)sub_000000014033EFC0(&((Object_1419E48F0*)g_000000014AF75448)->n38);
            void* pLocal5 = sub_000000014033DF70(&((Object_1419E48F0*)g_000000014AF75448)->n38);
            int nLocal6 = bcWriteFile(&pLocal1, pLocal5, nLocal4, &nLocal3);
            ((Object_1419E48F0*)g_000000014AF75448)->n90 = 0;
            sub_0000000143791430(&pLocal1);
            sub_00000001419E5090();
        }
        sub_0000000143790650(&pLocal1);
    }
}
