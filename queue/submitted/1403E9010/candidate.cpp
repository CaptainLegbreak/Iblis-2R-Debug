// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E9010;
struct Object_1403E9010
{
    char _unk0x00[0x398];
    unsigned char n398;                 // 0x398
    unsigned char n399;                 // 0x399
};

bool sub_00000001403E8F30(void*);   // 0x00000001403E8F30
bool sub_00000001403E8F90(void*);   // 0x00000001403E8F90
void* sub_000000014298EB50();   // 0x000000014298EB50
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_00000001439C0110(void*);   // 0x00000001439C0110

// 0x00000001403E9010
bool sub_00000001403E9010(void* pArg1)
{
    sub_00000001439C0110(pArg1);
    if (sub_000000014298EB50())
    {
        Object_1403E9010* pLocal1 = (Object_1403E9010*)sub_000000014298EB80();
        if (pLocal1->n399 && sub_00000001403E8F30(pArg1))
        {
            return true;
        }
        if (pLocal1->n398 && sub_00000001403E8F90(pArg1))
        {
            return true;
        }
    }
    return false;
}
