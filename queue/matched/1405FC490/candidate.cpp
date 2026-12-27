// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2HoverTextStrc;
struct Object_1405FC2A0;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_140B19410;
struct Object_140B194B0;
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
unsigned char sub_00000001405FC3E0(void*, void*, int);   // 0x00000001405FC3E0
int sub_0000000140600370(void*);   // 0x0000000140600370
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void sub_00000001409F7770(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770
void* sub_0000000140B19410(Object_140B19410*, void*);   // 0x0000000140B19410
bool sub_0000000140B194B0(Object_140B194B0*);   // 0x0000000140B194B0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_000000014113BD50(void*, void*, void*, unsigned char);   // 0x000000014113BD50
// iblis: differs the types here are placeholders, and the code is the same
bool GetRenderingToHD();   // 0x000000014158F0B0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x00000001405FC490
void sub_00000001405FC490(void* pArg1)
{
    Point_1405FC7D0 tLocal1;
    void* pText = UNITS_GetHoverText((UNIT*)pArg1);
    if (pText)
    {
        if (GetRenderingToHD())
        {
            void* pHead = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
            if (pHead)
            {
                Vector_1405FC7D0 tHead;
                tHead.x = 0.0f;
                tHead.y = 0.0f;
                if (sub_000000014113BD50(pHead, pArg1, &tHead, 1))
                {
                    tLocal1.nX = (int)tHead.x;
                    tLocal1.nY = (int)tHead.y;
                }
            }
        }
        else
        {
            sub_00000001409F7770((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&tLocal1));
            tLocal1.nY += -g_0000000149E81610 - 30;
            tLocal1.nX += -*(int*)&g_0000000149E8160C;
            switch (sub_00000001403F2ED0())
            {
            case 1:
                tLocal1.nX -= g_00000001499557E0 / 4;
                break;
            case 2:
                tLocal1.nX += g_00000001499557E0 / 4;
                break;
            case 3:
                return;
            }
        }
        if (tLocal1.nY > 0 && tLocal1.nY < sub_00000001403487C0() && tLocal1.nX > -100 && tLocal1.nX < sub_0000000140348780() + 100)
        {
            unsigned char aLocal2[272];
            sub_0000000140B19410((Object_140B19410*)pText, aLocal2);
            if ((char)aLocal2[0] == -1 && (char)aLocal2[1] == -1)
            {
                int nText = sub_0000000143A6B4B0((char const*)(&aLocal2[2]));
                if ((nText >= 0x42D && nText <= 0x50F) || (nText >= 0x5587 && nText <= 0x5615) || nText == 0x2AA4 || nText == 0x5586)
                {
                    void* pString = sub_0000000140F44550((unsigned short)nText);
                    if (pString)
                    {
                        unsigned char aLocal3[200];
                        sub_00000001404D1080((Registry_1409A3300*)aLocal3, pString);
                        aLocal3[(unsigned int)(sub_0000000140600370(aLocal3) - 1)] = 0;
                        sub_00000001405FC2A0(pArg1, (D2HoverTextStrc*)pText, aLocal3, (Object_1405FC2A0*)(&tLocal1));
                        return;
                    }
                }
            }
            int nLength = sub_0000000140B194B0((Object_140B194B0*)pText);
            unsigned char aLocal4[256];
            if (!sub_00000001405FC3E0(aLocal4, aLocal2, nLength))
            {
                return;
            }
            aLocal4[255] = 0;
            sub_00000001405FC2A0(pArg1, (D2HoverTextStrc*)pText, aLocal4, (Object_1405FC2A0*)(&tLocal1));
        }
    }
}
