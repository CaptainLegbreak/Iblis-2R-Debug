// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2HoverTextStrc;
struct Object_1405FC2A0;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_140B19410;
struct Registry_1409A3300;
struct UNIT;
struct Point_1405FC7D0
{
    Point_1405FC7D0() = default;
    Point_1405FC7D0(int);
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Vector_1405FC7D0
{
    float x;                            // 0x00
    float y;                            // 0x04
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern char g_0000000149E8160C[];   // 0x0000000149E8160C
extern int g_0000000149E81610;   // 0x0000000149E81610
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void sub_00000001404D1080(Registry_1409A3300*, void*);   // 0x00000001404D1080
void sub_00000001405FC2A0(void*, D2HoverTextStrc*, void*, Object_1405FC2A0*);   // 0x00000001405FC2A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140600370(void*);   // 0x0000000140600370
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void sub_00000001409F7770(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770
void* sub_0000000140B19410(Object_140B19410*, void*);   // 0x0000000140B19410
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_000000014113BD50(void*, void*, void*, unsigned char);   // 0x000000014113BD50
// iblis: differs the types here are placeholders, and the code is the same
bool GetRenderingToHD();   // 0x000000014158F0B0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x00000001405FC7D0
void sub_00000001405FC7D0(void* pArg1)
{
    void* pLocal1 = UNITS_GetHoverText((UNIT*)pArg1);
    if (pLocal1)
    {
        Point_1405FC7D0 tLocal2;
        sub_00000001409F7770((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&tLocal2));
        tLocal2.nY += -g_0000000149E81610 - 10;
        tLocal2.nX += -*(int*)&g_0000000149E8160C;
        switch (sub_00000001403F2ED0())
        {
        case 1:
            tLocal2.nX -= g_00000001499557E0 / 4;
            break;
        case 2:
            tLocal2.nX += g_00000001499557E0 / 4;
            break;
        case 3:
            return;
        }
        unsigned char nLocal3 = 1;
        if (GetRenderingToHD())
        {
            void* pLocal4 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
            if (pLocal4)
            {
                Vector_1405FC7D0 tHead;
                tHead.x = 0.0f;
                tHead.y = 0.0f;
                if (sub_000000014113BD50(pLocal4, pArg1, &tHead, 1))
                {
                    tLocal2.nX = (int)tHead.x;
                    tLocal2.nY = (int)tHead.y;
                }
                else
                {
                    nLocal3 = 0;
                }
            }
        }
        if (nLocal3 && tLocal2.nY > 0 && tLocal2.nY < sub_00000001403487C0() && tLocal2.nX > -100 && tLocal2.nX < sub_0000000140348780() + 100)
        {
            char aName[0x100];
            sub_0000000140B19410((Object_140B19410*)pLocal1, aName);
            int nText = sub_0000000143A6B4B0((char const*)(aName));
            if (nText > 0 && nText < 0xFFFF)
            {
                void* pLocal6 = sub_0000000140F44550((unsigned short)nText);
                if (pLocal6)
                {
                    unsigned char aLocal7[200];
                    sub_00000001404D1080((Registry_1409A3300*)aLocal7, pLocal6);
                    aLocal7[(unsigned int)(sub_0000000140600370(aLocal7) - 1)] = 0;
                    sub_00000001405FC2A0(pArg1, (D2HoverTextStrc*)pLocal1, aLocal7, (Object_1405FC2A0*)(&tLocal2));
                }
            }
        }
    }
}
