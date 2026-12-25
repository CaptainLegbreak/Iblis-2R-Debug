// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1415FD020;
struct Object_14161BE80_1;
struct Object_142A47E70;
struct Object_143EDE720_1;
struct Setting_14042D110;
struct Widget;
struct Object_143F00E40;
struct Object_143F00E40_1;
struct Object_143F00E40_2;
struct Object_143F00E40_3;
struct Object_143F00E40_4;
struct Object_143F00E40_5;
struct Object_143F00E40_6;
struct Object_143F00E40_7;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F00E40
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x37];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                 // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                 // 0x280
};
struct Object_143F00E40_1
{
    void* _unk0x00[3];
};
struct Object_143F00E40_2
{
    void* _unk0x00[3];
};
struct Object_143F00E40_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143F00E40_4
{
    void* _unk0x00[2];
};
struct Object_143F00E40_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x4F];
    int n78;                            // 0x78
};
struct Object_143F00E40_6
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};
struct Object_143F00E40_7
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
Setting_14042D110& sub_000000014042D110();   // 0x000000014042D110
bool sub_0000000140587B20(void*, void*);   // 0x0000000140587B20
void* sub_0000000140587B80(void*);   // 0x0000000140587B80
void* sub_000000014058B040(void*, void*);   // 0x000000014058B040
void* sub_000000014058B100(void*, void*, void*);   // 0x000000014058B100
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
void* sub_0000000140FAE4D0(void*);   // 0x0000000140FAE4D0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void* sub_000000014161BE80(Object_14161BE80_1*, void*);   // 0x000000014161BE80
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
void* sub_0000000143EDE720(Object_143EDE720_1*, Object_140384160);   // 0x0000000143EDE720
// iblis: differs an object is passed by value
void* sub_0000000143F091D0(void*, void*);   // 0x0000000143F091D0
void* sub_0000000143F09270(void*);   // 0x0000000143F09270

// 0x0000000143F00E40
void sub_0000000143F00E40(Object_143F00E40* pArg1)
{
    int nLocal1 = sub_0000000142A47E70((Object_142A47E70*)&sub_000000014042D110());
    void* pLocal2 = 0;
    switch (nLocal1)
    {
    case 0:
    {
        pLocal2 = &pArg1->n1F0;
        break;
    }
    case 1:
    {
        pLocal2 = &pArg1->n208;
        break;
    }
    case 2:
    {
        pLocal2 = &pArg1->n220;
        break;
    }
    case 3:
    {
        pLocal2 = &pArg1->n238;
        break;
    }
    case 4:
    {
        pLocal2 = &pArg1->n250;
        break;
    }
    case 5:
    {
        pLocal2 = &pArg1->n268;
        break;
    }
    case 6:
    {
        pLocal2 = &pArg1->n280;
    }
    }
    if (pLocal2)
    {
        pArg1->n198 = 1;
        int nLocal3 = 0;
        for (; (void*)(long long)nLocal3 < sub_0000000143F09270(pLocal2); ++nLocal3)
        {
            void* pLocal4 = &pArg1->n1D0;
            Object_143F00E40_1 tLocal5;
            sub_000000014058B100(pLocal4, &tLocal5, sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3));
            void* pLocal6 = &pArg1->n1D0;
            Object_143F00E40_2 tLocal7;
            if (sub_0000000140587B20(&tLocal5, sub_000000014058B040(pLocal6, &tLocal7)))
            {
                void* pLocal8 = ((Object_143F00E40_3*)sub_0000000140587B80(&tLocal5))->p28;
                if (pLocal8)
                {
                    void* pLocal9 = sub_0000000140FAE950(pArg1, c_str(sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3)));
                    int nLocal13;
                    if (pLocal9)
                    {
                        Object_143F00E40_4 tLocal11;
                        void* pLocal10 = &tLocal11;
                        void* pLocal12 = &((Object_143F00E40_5*)sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3))->n28;
                        nLocal13 = (int)(long long)sub_000000014161BE80((Object_14161BE80_1*)pLocal9, ((sub_00000001403C03E0_Pair*)pLocal12)->Make(pLocal10));
                        ((Object_142A48110*)pLocal8)->sub_0000000142A48110(nLocal13);
                        sub_000000014161B270(pLocal9, nLocal13);
                    }
                    else
                    {
                        void* pLocal14 = sub_000000014074ADB0(pArg1, c_str(sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3)));
                        if (pLocal14)
                        {
                            nLocal13 = sub_00000001403BD260(&((Object_143F00E40_5*)sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3))->n28, (void*)"On") != 0;
                            ((Object_142A48110*)pLocal8)->sub_0000000142A48110(nLocal13);
                            sub_00000001415FBDC0((Object_1415FD020*)pLocal14, nLocal13 ? true : false);
                        }
                        else
                        {
                            void* pLocal15 = sub_0000000140762AD0(pArg1, c_str(sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3)));
                            if (pLocal15)
                            {
                                ((Object_142A48110*)pLocal8)->sub_0000000142A48110(((Object_143F00E40_5*)sub_0000000143F091D0(pLocal2, (void*)(long long)nLocal3))->n78);
                            }
                        }
                    }
                }
            }
        }
        Object_143F00E40_6* pLocal16 = (Object_143F00E40_6*)sub_0000000143EDE720((Object_143EDE720_1*)pArg1, Object_140384160((void*)"TextureQuality"));
        if (pLocal16)
        {
            void* pLocal17 = FindDescendant((Widget*)pArg1, (char const*)c_str(&pLocal16->n98));
            if (pLocal17 && pLocal16->p90)
            {
                void* pLocal18 = sub_0000000140FAE4D0(pLocal17);
                if (pLocal18)
                {
                    sub_000000014161B270(pLocal18, sub_0000000142A47E70((Object_142A47E70*)pLocal16->p90));
                }
            }
        }
        Object_143F00E40_7* pLocal19 = (Object_143F00E40_7*)sub_0000000143EDE720((Object_143EDE720_1*)pArg1, Object_140384160((void*)"GraphicPresets"));
        if (pLocal19)
        {
            void* pLocal20 = FindDescendant((Widget*)pArg1, (char const*)c_str(&pLocal19->n98));
            if (pLocal20 && pLocal19->p90)
            {
                void* pLocal21 = sub_0000000140FAE4D0(pLocal20);
                if (pLocal21)
                {
                    sub_000000014161B270(pLocal21, sub_0000000142A47E70((Object_142A47E70*)pLocal19->p90));
                }
            }
        }
    }
}
