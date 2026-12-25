// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140531AA0;
struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_140535520;
struct Object_1419C9270;
struct Object_140521380;
struct Object_140521380_1;
struct Object_140521380_2;
struct Object_140521380_3;
struct Object_140521380_4;
struct Object_140521380
{
    char _unk0x00[0x1F61];
    unsigned char n1F61;                // 0x1F61
    char _unk0x1F62[0x2];
    unsigned char n1F64;                // 0x1F64
    char _unk0x1F65[0x3];
    unsigned char n1F68;                // 0x1F68
    char _unk0x1F69[0x3];
    unsigned char n1F6C;                // 0x1F6C
    char _unk0x1F6D[0x3];
    unsigned char n1F70;                // 0x1F70
    char _unk0x1F71[0x3];
    unsigned char n1F74;                // 0x1F74
    char _unk0x1F75[0x3];
    unsigned char n1F78;                // 0x1F78
    char _unk0x1F79[0x3];
    unsigned char n1F7C;                // 0x1F7C
    char _unk0x1F7D[0x3];
    unsigned char n1F80;                // 0x1F80
    char _unk0x1F81[0x3];
    unsigned char n1F84;                // 0x1F84
    char _unk0x1F85[0x3];
    unsigned char n1F88;                // 0x1F88
    char _unk0x1F89[0x3];
    unsigned char n1F8C;                // 0x1F8C
    char _unk0x1F8D[0x3];
    unsigned char n1F90;                // 0x1F90
    char _unk0x1F91[0x3];
    unsigned char n1F94;                // 0x1F94
    char _unk0x1F95[0x3];
    unsigned char n1F98;                // 0x1F98
    char _unk0x1F99[0x3];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x3];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x3];
    unsigned char n1FA4;                // 0x1FA4
    char _unk0x1FA5[0x3];
    unsigned char n1FA8;                // 0x1FA8
    char _unk0x1FA9[0xDF];
    unsigned char n2088;                // 0x2088
    char _unk0x2089[0xDF];
    unsigned char n2168;                // 0x2168
    char _unk0x2169[0xDF];
    unsigned char n2248;                // 0x2248
    char _unk0x2249[0xDF];
    unsigned char n2328;                // 0x2328
    char _unk0x2329[0xDF];
    unsigned char n2408;                // 0x2408
    char _unk0x2409[0xDF];
    unsigned char n24E8;                // 0x24E8
};
struct Object_140521380_1
{
    long long _unk0x00[12];
};
struct Object_140521380_2
{
    void* _unk0x00[38];
};
struct Object_140521380_3
{
    void* p00;                          // 0x00
};
struct Object_140521380_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Array_140531AA0
{
    Element_140531AA0& operator[](unsigned long long);   // 0x0000000140531AA0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149965120;   // 0x0000000149965120
extern void* g_0000000149965128;   // 0x0000000149965128
extern unsigned char g_0000000149965150;   // 0x0000000149965150
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void sub_00000001405224A0(void*, void*);   // 0x00000001405224A0
void sub_00000001405227E0(void*, void*);   // 0x00000001405227E0
void sub_000000014052B750(void*, void*, void*);   // 0x000000014052B750
bool sub_000000014052C470(void*, void*, void*, int);   // 0x000000014052C470
void sub_000000014052C6B0(void*, void*, void*, int);   // 0x000000014052C6B0
void sub_000000014052C7D0(void*, void*, void*, int);   // 0x000000014052C7D0
bool sub_000000014052CAE0(void*, void*, void*, int);   // 0x000000014052CAE0
void* sub_000000014052EA20(void*, void*);   // 0x000000014052EA20
void* sub_0000000140535520(Object_140535520*, void*);   // 0x0000000140535520
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270

// 0x0000000140521380
void sub_0000000140521380(Object_140521380* pArg1)
{
    g_0000000149965120 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n24E8;
        void* pLocal3 = &((Array_140531AA0*)pLocal2)->operator[]((long long)nLocal1);
        int nLocal4 = -1;
        sub_0000000140535520((Object_140535520*)pLocal3, &nLocal4);
    }
    Object_140521380_1 tLocal5;
    sub_0000000140354060((Object_140354060*)(&tLocal5), 0, (void*)1024, 0);
    Object_140521380_2 tLocal7;
    void* pLocal6 = &tLocal7;
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal5), (Object_1419C9270*)sub_00000001403558F0((Object_1403558F0*)pLocal6, g_0000000149965128)))
    {
        void* pLocal8;
        sub_000000014035CE50(&tLocal5, &pLocal8, (void*)"config");
        void* pLocal10;
        void* pLocal9 = &pLocal10;
        void* pLocal11;
        if (sub_0000000140357070(&pLocal8, ((Object_140521380_3*)sub_00000001403541B0((void**)pLocal9, (void**)View((Object_14035E5A0*)(&tLocal5), &pLocal11)))->p00))
        {
            void* pLocal12 = &((Object_140521380_4*)sub_00000001403574D0(&pLocal8))->n10;
            void* pLocal13;
            sub_00000001403FF9C0(pLocal12, &pLocal13);
            sub_000000014052CAE0(&pLocal13, (void*)"allowInteractOnDefaultAttack", &g_0000000149965150, 1);
            sub_000000014052CAE0(&pLocal13, (void*)"cameraSmoothingEnabled", &pArg1->n1F61, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraSpringMaxDistance", &pArg1->n1F64, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraSpringConstant", &pArg1->n1F68, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraSpringDamping", &pArg1->n1F6C, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraMass", &pArg1->n1F70, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraZoomSetting", &pArg1->n1F74, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"cameraJumpDistance", &pArg1->n1F78, 1);
            sub_000000014052C470(&pLocal13, (void*)"showItemNamesTimeMS", &pArg1->n1F90, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"freeTargetMovementPerMS", &pArg1->n1F98, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"freeTargetStickyPullFactor", &pArg1->n1F9C, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"stickRunToggleThreshold", &pArg1->n1F94, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"stickRunStartTime", &pArg1->n1F7C, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"stickRunStopTime", &pArg1->n1F80, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"forceWalkStartTime", &pArg1->n1F84, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"forceWalkStopTime", &pArg1->n1F88, 1);
            sub_000000014052C7D0(&pLocal13, (void*)"forceWalkSpeedThreshold", &pArg1->n1F8C, 1);
            sub_000000014052C6B0(&pLocal13, (void*)"defaultSkillQueueTimeout", &pArg1->n1FA0, 1);
            sub_000000014052CAE0(&pLocal13, (void*)"rumbleOnMissileDamage", &pArg1->n1FA4, 1);
            sub_000000014052B750(&pLocal13, (void*)"OnHitRumble", &pArg1->n1FA8);
            sub_000000014052B750(&pLocal13, (void*)"OnHitPlayerRumble", &pArg1->n2088);
            sub_000000014052B750(&pLocal13, (void*)"OnHitPlayerLightRumble", &pArg1->n2168);
            sub_000000014052B750(&pLocal13, (void*)"DefaultSkillUseRumble", &pArg1->n2248);
            sub_000000014052B750(&pLocal13, (void*)"CursorHoverRumble", &pArg1->n2328);
            sub_000000014052B750(&pLocal13, (void*)"CursorItemChangedRumble", &pArg1->n2408);
            void* pLocal15;
            void* pLocal14 = &pLocal15;
            sub_00000001405224A0(pArg1, sub_000000014052EA20(pLocal14, &pLocal13));
            void* pLocal17;
            void* pLocal16 = &pLocal17;
            sub_00000001405227E0(pArg1, sub_000000014052EA20(pLocal16, &pLocal13));
            sub_00000001403FC450(&pLocal13);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal5));
}
