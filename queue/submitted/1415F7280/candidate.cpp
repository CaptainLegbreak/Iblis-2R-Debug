// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E610;
struct Object_1415F8470;
struct Object_1416961E0_1;
struct Object_1415F7280;
struct Object_1415F7280_1;
struct Object_1415F7280
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
};
struct Object_1415F7280_1
{
    void* _unk0x00[3];
};

void* sub_00000001415F7B70(void*, void*);   // 0x00000001415F7B70
void sub_00000001415F8470(Object_1415F8470*);   // 0x00000001415F8470
void* sub_00000001415FA350(void*, void*);   // 0x00000001415FA350
void sub_00000001415FA870(void*, void*);   // 0x00000001415FA870
void* sub_00000001415FBD10(void*);   // 0x00000001415FBD10
void sub_0000000141696040(void*, void*);   // 0x0000000141696040
void sub_00000001416961E0(Object_1416961E0_1*, Object_14041E610*);   // 0x00000001416961E0

// 0x00000001415F7280
void sub_00000001415F7280(Object_1415F7280* pArg1, int nArg2)
{
    if (sub_00000001415FBD10(&pArg1->n168) > (void*)0 && nArg2)
    {
        void* pLocal1 = &pArg1->n168;
        void* pLocal2 = sub_00000001415FA350(pLocal1, 0);
        int nLocal3;
        sub_00000001415FA870(pLocal2, &nLocal3);
        nLocal3 -= nArg2;
        sub_0000000141696040(pLocal2, &nLocal3);
        Object_1415F7280_1 tLocal4;
        sub_00000001416961E0((Object_1416961E0_1*)pLocal2, (Object_14041E610*)sub_00000001415F7B70(pArg1, &tLocal4));
        sub_00000001415F8470((Object_1415F8470*)pArg1);
    }
}
