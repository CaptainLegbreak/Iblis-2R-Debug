// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B1B50;
struct Object_1403B1B50_1;
struct Object_1403B1580;
struct Object_1403B1580
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403AF8E0(void*, void*, void*);   // 0x00000001403AF8E0
void* sub_00000001403B18B0(void*);   // 0x00000001403B18B0
void* sub_00000001403B1920(void*);   // 0x00000001403B1920
void* sub_00000001403B1B50(Object_1403B1B50_1*, Object_1403B1B50*);   // 0x00000001403B1B50

// 0x00000001403B1580
void* sub_00000001403B1580(Object_1403B1580* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403B1920(&pArg1->n00);
    void* pLocal2 = sub_00000001403B18B0(&pArg1->n00);
    void* pLocal3 = sub_00000001403AF8E0(pLocal2, pLocal1, &pArg2);
    if (pLocal3 != sub_00000001403B1920(&pArg1->n00))
    {
        void* pLocal4 = pArg1;
        return sub_00000001403B1B50((Object_1403B1B50_1*)pLocal4, (Object_1403B1B50*)pLocal3);
    }
}
