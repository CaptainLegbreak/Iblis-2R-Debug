// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140A8B7A0_1;
struct Object_140A829B0;
struct Object_140A829B0_1;
struct Object_140A829B0_2;
struct Object_140A829B0_3;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140A829B0
{
    char _unk0x00[0x288];
    void* p288;                         // 0x288
    char _unk0x290[0x1298];
    unsigned char n1528;                // 0x1528
};
struct Object_140A829B0_1
{
    void* _unk0x00[4];
};
struct Object_140A829B0_2
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_140A829B0_3
{
    char _unk0x00[0x98];
    int a98[1];
};

D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140947E30(void*);   // 0x0000000140947E30
void* sub_0000000140A87510(void*, unsigned char, void*, void*);   // 0x0000000140A87510
void sub_0000000140A89920(void*, void*);   // 0x0000000140A89920
void* sub_0000000140A8B5C0(void*);   // 0x0000000140A8B5C0
void* sub_0000000140A8B7A0(Object_140A8B7A0_1*);   // 0x0000000140A8B7A0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140A829B0
void sub_0000000140A829B0(unsigned char nArg1)
{
    Object_140A829B0* pLocal1 = (Object_140A829B0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Class", 19, 63, 0, &pLocal1->p288},
        {"Name", 1, 63, 66, nullptr},
        {"Token", 1, 2, 130, nullptr},
        {"Selectable0", 4, 0, 133, nullptr},
        {"Selectable1", 4, 0, 134, nullptr},
        {"Selectable2", 4, 0, 135, nullptr},
        {"Selectable3", 4, 0, 136, nullptr},
        {"Selectable4", 4, 0, 137, nullptr},
        {"Selectable5", 4, 0, 138, nullptr},
        {"Selectable6", 4, 0, 139, nullptr},
        {"Selectable7", 4, 0, 140, nullptr},
        {"SizeX", 2, 0, 144, nullptr},
        {"SizeY", 2, 0, 148, nullptr},
        {"FrameCnt0", 2, 0, 152, nullptr},
        {"FrameCnt1", 2, 0, 156, nullptr},
        {"FrameCnt2", 2, 0, 160, nullptr},
        {"FrameCnt3", 2, 0, 164, nullptr},
        {"FrameCnt4", 2, 0, 168, nullptr},
        {"FrameCnt5", 2, 0, 172, nullptr},
        {"FrameCnt6", 2, 0, 176, nullptr},
        {"FrameCnt7", 2, 0, 180, nullptr},
        {"FrameDelta0", 3, 0, 184, nullptr},
        {"FrameDelta1", 3, 0, 186, nullptr},
        {"FrameDelta2", 3, 0, 188, nullptr},
        {"FrameDelta3", 3, 0, 190, nullptr},
        {"FrameDelta4", 3, 0, 192, nullptr},
        {"FrameDelta5", 3, 0, 194, nullptr},
        {"FrameDelta6", 3, 0, 196, nullptr},
        {"FrameDelta7", 3, 0, 198, nullptr},
        {"CycleAnim0", 4, 0, 200, nullptr},
        {"CycleAnim1", 4, 0, 201, nullptr},
        {"CycleAnim2", 4, 0, 202, nullptr},
        {"CycleAnim3", 4, 0, 203, nullptr},
        {"CycleAnim4", 4, 0, 204, nullptr},
        {"CycleAnim5", 4, 0, 205, nullptr},
        {"CycleAnim6", 4, 0, 206, nullptr},
        {"CycleAnim7", 4, 0, 207, nullptr},
        {"Lit0", 4, 0, 208, nullptr},
        {"Lit1", 4, 0, 209, nullptr},
        {"Lit2", 4, 0, 210, nullptr},
        {"Lit3", 4, 0, 211, nullptr},
        {"Lit4", 4, 0, 212, nullptr},
        {"Lit5", 4, 0, 213, nullptr},
        {"Lit6", 4, 0, 214, nullptr},
        {"Lit7", 4, 0, 215, nullptr},
        {"BlocksLight0", 4, 0, 216, nullptr},
        {"BlocksLight1", 4, 0, 217, nullptr},
        {"BlocksLight2", 4, 0, 218, nullptr},
        {"BlocksLight3", 4, 0, 219, nullptr},
        {"BlocksLight4", 4, 0, 220, nullptr},
        {"BlocksLight5", 4, 0, 221, nullptr},
        {"BlocksLight6", 4, 0, 222, nullptr},
        {"BlocksLight7", 4, 0, 223, nullptr},
        {"HasCollision0", 4, 0, 224, nullptr},
        {"HasCollision1", 4, 0, 225, nullptr},
        {"HasCollision2", 4, 0, 226, nullptr},
        {"HasCollision3", 4, 0, 227, nullptr},
        {"HasCollision4", 4, 0, 228, nullptr},
        {"HasCollision5", 4, 0, 229, nullptr},
        {"HasCollision6", 4, 0, 230, nullptr},
        {"HasCollision7", 4, 0, 231, nullptr},
        {"IsAttackable0", 4, 0, 232, nullptr},
        {"Start0", 4, 0, 233, nullptr},
        {"Start1", 4, 0, 234, nullptr},
        {"Start2", 4, 0, 235, nullptr},
        {"Start3", 4, 0, 236, nullptr},
        {"Start4", 4, 0, 237, nullptr},
        {"Start5", 4, 0, 238, nullptr},
        {"Start6", 4, 0, 239, nullptr},
        {"Start7", 4, 0, 240, nullptr},
        {"OrderFlag0", 4, 0, 241, nullptr},
        {"OrderFlag1", 4, 0, 242, nullptr},
        {"OrderFlag2", 4, 0, 243, nullptr},
        {"OrderFlag3", 4, 0, 244, nullptr},
        {"OrderFlag4", 4, 0, 245, nullptr},
        {"OrderFlag5", 4, 0, 246, nullptr},
        {"OrderFlag6", 4, 0, 247, nullptr},
        {"OrderFlag7", 4, 0, 248, nullptr},
        {"EnvEffect", 4, 0, 249, nullptr},
        {"IsDoor", 4, 0, 250, nullptr},
        {"BlocksVis", 4, 0, 251, nullptr},
        {"Orientation", 4, 0, 252, nullptr},
        {"PreOperate", 4, 0, 253, nullptr},
        {"Mode0", 4, 0, 254, nullptr},
        {"Mode1", 4, 0, 255, nullptr},
        {"Mode2", 4, 0, 256, nullptr},
        {"Mode3", 4, 0, 257, nullptr},
        {"Mode4", 4, 0, 258, nullptr},
        {"Mode5", 4, 0, 259, nullptr},
        {"Mode6", 4, 0, 260, nullptr},
        {"Mode7", 4, 0, 261, nullptr},
        {"Xoffset", 2, 0, 264, nullptr},
        {"Yoffset", 2, 0, 268, nullptr},
        {"Draw", 4, 0, 272, nullptr},
        {"HD", 4, 0, 273, nullptr},
        {"TR", 4, 0, 274, nullptr},
        {"LG", 4, 0, 275, nullptr},
        {"RA", 4, 0, 276, nullptr},
        {"LA", 4, 0, 277, nullptr},
        {"RH", 4, 0, 278, nullptr},
        {"LH", 4, 0, 279, nullptr},
        {"SH", 4, 0, 280, nullptr},
        {"S1", 4, 0, 281, nullptr},
        {"S2", 4, 0, 282, nullptr},
        {"S3", 4, 0, 283, nullptr},
        {"S4", 4, 0, 284, nullptr},
        {"S5", 4, 0, 285, nullptr},
        {"S6", 4, 0, 286, nullptr},
        {"S7", 4, 0, 287, nullptr},
        {"S8", 4, 0, 288, nullptr},
        {"TotalPieces", 4, 0, 289, nullptr},
        {"XSpace", 4, 0, 290, nullptr},
        {"YSpace", 4, 0, 291, nullptr},
        {"Red", 4, 0, 292, nullptr},
        {"Green", 4, 0, 293, nullptr},
        {"Blue", 4, 0, 294, nullptr},
        {"SubClass", 4, 0, 295, nullptr},
        {"NameOffset", 2, 0, 296, nullptr},
        {"MonsterOK", 4, 0, 301, nullptr},
        {"ShrineFunction", 4, 0, 302, nullptr},
        {"Restore", 4, 0, 305, nullptr},
        {"RestoreVirgins", 4, 0, 306, nullptr},
        {"Parm0", 2, 0, 308, nullptr},
        {"Parm1", 2, 0, 312, nullptr},
        {"Parm2", 2, 0, 316, nullptr},
        {"Parm3", 2, 0, 320, nullptr},
        {"Parm4", 2, 0, 324, nullptr},
        {"Lockable", 4, 0, 303, nullptr},
        {"Gore", 4, 0, 304, nullptr},
        {"Sync", 4, 0, 307, nullptr},
        {"Damage", 4, 0, 328, nullptr},
        {"CollisionSubst", 4, 0, 329, nullptr},
        {"Left", 2, 0, 332, nullptr},
        {"Top", 2, 0, 336, nullptr},
        {"Width", 2, 0, 340, nullptr},
        {"Height", 2, 0, 344, nullptr},
        {"OperateFn", 4, 0, 350, nullptr},
        {"PopulateFn", 4, 0, 349, nullptr},
        {"ClientFn", 4, 0, 351, nullptr},
        {"InitFn", 4, 0, 348, nullptr},
        {"Overlay", 4, 0, 352, nullptr},
        {"BlockMissile", 4, 0, 353, nullptr},
        {"DrawUnder", 4, 0, 354, nullptr},
        {"OpenWarp", 4, 0, 355, nullptr},
        {"AutoMap", 2, 0, 356, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p288 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ObjTbls.cpp", 187);
    Object_140A829B0_1 tLocal2;
    sub_0000000140A89920(&pLocal1->n1528, sub_0000000140A87510(&tLocal2, nArg1, (void*)"objects", aLocal3));
    sub_0000000140947E30(&tLocal2);
    void* pLocal4 = &pLocal1->n1528;
    Object_140A829B0_2* pLocal5 = (Object_140A829B0_2*)sub_0000000140A8B5C0(pLocal4);
    void* pLocal6 = sub_0000000140A8B7A0((Object_140A8B7A0_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140A829B0_2*)(&pLocal5->n168))
    {
        Object_140A829B0_3* pLocal7 = (Object_140A829B0_3*)pLocal5;
        int nLocal8 = 0;
        for (; nLocal8 < 8; ++nLocal8)
        {
            pLocal7->a98[nLocal8] <<= 8;
        }
    }
}
