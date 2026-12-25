// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FFB3C0;
struct Object_143FFB510;
struct Object_143FFB650;
struct Object_143FFAFF0;
struct Object_143FFAFF0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140699710(void*);   // 0x0000000140699710
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000143FFB3C0(void*, Object_143FFB3C0*);   // 0x0000000143FFB3C0
void sub_0000000143FFB510(void*, Object_143FFB510*);   // 0x0000000143FFB510
void sub_0000000143FFB650(void*, Object_143FFB650*);   // 0x0000000143FFB650

// 0x0000000143FFAFF0
void sub_0000000143FFAFF0(void* pArg1, Object_143FFAFF0* pArg2)
{
    switch ((long long)sub_0000000140699710(&pArg2->n00))
    {
    case 2806357989842934006:
        sub_0000000143FFB3C0(pArg1, (Object_143FFB3C0*)pArg2);
        return;
    case 5395426454304153666:
        sub_0000000143FFB510(pArg1, (Object_143FFB510*)pArg2);
        return;
    case 1000132074273173851:
        sub_0000000143FFB650(pArg1, (Object_143FFB650*)pArg2);
        return;
    default:
        sub_00000001415F1B70(pArg1, pArg2);
    }
}
