// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429C0F60;
struct Object_1429C60F0;
struct Object_1429A3AD0;
struct Object_1429A3AD0_1;
struct Object_1429A3AD0_2;
struct Object_1429A3AD0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xF];
    unsigned char n11;                  // 0x11
};
struct Object_1429A3AD0_1
{
    char _unk0x00[0x3038];
    unsigned char n3038;                // 0x3038
};
struct Object_1429A3AD0_2
{
    int n00;                            // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B4C0(void*, unsigned char, void*);   // 0x000000014298B4C0
int sub_000000014299E710(void*, unsigned long long, unsigned int);   // 0x000000014299E710
void* sub_00000001429C0F60(Object_1429C0F60*);   // 0x00000001429C0F60
void* sub_00000001429C2FF0(void*);   // 0x00000001429C2FF0
void* sub_00000001429C60F0(Object_1429C60F0*, unsigned long long);   // 0x00000001429C60F0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strstr(const char*, const char*);
extern "C" unsigned long long strlen(const char*);

// 0x00000001429A3AD0
void* sub_00000001429A3AD0(void* pArg1)
{
    Object_1429A3AD0_1* pLocal1 = (Object_1429A3AD0_1*)GImGui_00000001434F0E50;
    void* pLocal2 = strstr((const char*)pArg1, "###");
    if (pLocal2)
    {
        pArg1 = pLocal2;
    }
    Object_1429A3AD0* pLocal3 = (Object_1429A3AD0*)strlen((const char*)pArg1);
    void* pLocal4 = &pLocal3->n11;
    void* pLocal5 = &pLocal1->n3038;
    Object_1429A3AD0_2* pLocal6 = (Object_1429A3AD0_2*)sub_00000001429C60F0((Object_1429C60F0*)pLocal5, (unsigned long long)pLocal4);
    unsigned char nLocal8;
    void* pLocal7 = sub_000000014298B4C0((void*)16, nLocal8, pLocal6);
    void* pLocal9;
    if (pLocal7)
    {
        pLocal9 = sub_00000001429C0F60((Object_1429C0F60*)pLocal7);
    }
    else
    {
        pLocal9 = 0;
    }
    pLocal6->n00 = sub_000000014299E710(pArg1, (unsigned long long)pLocal3, 0);
    memcpy(sub_00000001429C2FF0(pLocal6), pArg1, (unsigned long long)(&pLocal3->n01));
    return pLocal6;
}
