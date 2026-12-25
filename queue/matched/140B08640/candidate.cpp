// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140396180;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140508E30;
struct Object_140B08640;
struct Object_140B08640_1;
struct Object_140B08640_2;
struct Object_140B08640
{
    double f00;                         // 0x00
};
struct Object_140B08640_1
{
    double f00;                         // 0x00
};
struct Object_140B08640_2
{
    int n00;                            // 0x00
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
float sub_0000000140396180(Object_140396180*);   // 0x0000000140396180
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void* sub_0000000140534B80(void**);   // 0x0000000140534B80
bool bcIsZeroSafe(float);   // 0x0000000140732870
float sub_0000000140739980(float);   // 0x0000000140739980
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
int sub_0000000140B08610(void*);   // 0x0000000140B08610

// 0x0000000140B08640
unsigned char sub_0000000140B08640(unsigned int nArg1, unsigned int nArg2, void* pArg3, int nArg4, Object_140B08640_2* pArg5)
{
    if (nArg4 < 1)
    {
        return 0;
    }
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140B085C0(nArg1);
    float fLocal3 = 0.0f;
    void* pLocal4 = sub_0000000140B085C0(nArg2);
    int nLocal5 = 0;
    for (; nLocal5 < nArg4; ++nLocal5)
    {
        void* pLocal6 = sub_0000000140B085C0(((int*)pArg3)[nLocal5]);
        void* pLocal7 = pLocal6;
        void* pLocal8 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal7), (Object_140388C40_2*)(&pLocal4));
        float fLocal9 = fLocal3 + sub_0000000140508E30((Object_140508E30*)(&pLocal8));
        void* pLocal10 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal7), (Object_140388C40_2*)(&pLocal2));
        if (fLocal9 >= sub_0000000140508E30((Object_140508E30*)(&pLocal10)))
        {
            Object_140B08640 tLocal11;
            *(void**)&tLocal11.f00 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal4), (Object_140388C40_2*)(&pLocal2));
            Object_140B08640_1 tLocal12;
            *(void**)&tLocal12.f00 = sub_0000000140534B80(&pLocal8);
            float fLocal13 = 2.0f * (*(float*)&*(int*)((char*)&tLocal12 + 0) * *(float*)&*(int*)((char*)&tLocal11 + 0) + *(float*)&*(int*)((char*)&tLocal12 + 4) * *(float*)&*(int*)((char*)&tLocal11 + 4) - fLocal3);
            if (bcIsZeroSafe(fLocal13))
            {
                float fLocal14 = (sub_0000000140739980(fLocal3) - sub_0000000140396180((Object_140396180*)(&tLocal11))) / fLocal13;
                void* pLocal15 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal12), fLocal14);
                void* pLocal16 = sub_000000014040E800((Object_14040E800_1*)(&pLocal4), (Object_14040E800_2*)(&pLocal15));
                int nLocal17 = sub_0000000140B08610(pLocal16);
                pArg5->n00 = nLocal17;
                nLocal1 = 1;
                break;
            }
        }
        fLocal3 = fLocal9;
        pLocal4 = pLocal7;
    }
    return (unsigned char)nLocal1;
}
