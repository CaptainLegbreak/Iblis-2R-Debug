// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E4CA0;
struct Object_1419E5120;
struct Object_1419E5660;
struct Object_1419E5660_1;
struct Object_1419E5660_2;
struct Object_1419E5660
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1419E5660_1
{
    Object_1419E5660_2* p00;            // 0x00
};
struct Object_1419E5660_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x5F];
    unsigned char n88;                  // 0x88
};

void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void sub_00000001419E48F0();   // 0x00000001419E48F0
void* sub_00000001419E4A20();   // 0x00000001419E4A20
void sub_00000001419E4CA0(Object_1419E4CA0*);   // 0x00000001419E4CA0
void sub_00000001419E5120(Object_1419E5120*, unsigned char);   // 0x00000001419E5120
void* sub_00000001419E9820(void*);   // 0x00000001419E9820
void* sub_00000001419E9950(void*);   // 0x00000001419E9950
int sub_00000001419EA810(void*);   // 0x00000001419EA810

// 0x00000001419E5660
void sub_00000001419E5660(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_00000001419E4A20();
    Object_1419E5660* pLocal3 = (Object_1419E5660*)sub_00000001419E9820(pLocal2);
    void* pLocal4 = sub_00000001419E9950(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1419E5660*)(&pLocal3->n08))
    {
        Object_1419E5660_1* pLocal5 = (Object_1419E5660_1*)pLocal3;
        if (sub_000000014066A300(&pLocal5->p00->n88, &pLocal5->p00->n28))
        {
            void* pLocal6 = c_str(&pLocal5->p00->n28);
            void* pLocal7 = c_str(&pLocal5->p00->n88);
            void* pLocal8 = c_str(&pLocal5->p00->n00);
            sub_00000001403B8B90((void*)"Reset %s from %s to %s", pLocal8, pLocal7, pLocal6);
            Erase(&pLocal5->p00->n88, &pLocal5->p00->n28);
            sub_00000001419E4CA0((Object_1419E4CA0*)pLocal5->p00);
            sub_00000001419E5120((Object_1419E5120*)pLocal5->p00, 0);
            ++nLocal1;
        }
    }
    sub_00000001419E48F0();
    sub_00000001403B8B90((void*)"Reset (%d/%d) CVars to their default values\n", nLocal1, sub_00000001419EA810(sub_00000001419E4A20()));
}
