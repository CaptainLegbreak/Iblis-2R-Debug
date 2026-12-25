// The code of 0x00000001408EDB20 with other addresses and constants; the names are placeholders.
struct Object_1408EDDF0;
struct Object_1415EBA70;
struct Object_1415EBA70
{
    char _unk0x00[0x169C];
    int n169C;                                // 0x169C
};

void sub_00000001415EBCC0(void*);   // 0x00000001415EBCC0

// 0x00000001415EBA70
void sub_00000001415EBA70(Object_1415EBA70* pArg1, int nArg2)
{
    if (pArg1->n169C != nArg2)
    {
        pArg1->n169C = nArg2;
        sub_00000001415EBCC0((Object_1408EDDF0*)pArg1);
    }
}
