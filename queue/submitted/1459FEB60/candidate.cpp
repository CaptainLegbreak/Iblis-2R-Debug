// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct BigInt_141446790;
struct IntArray_141441D30;
struct IntArray_141444E70;
struct Object_1459F6790;
struct Object_1459F6790_1;
struct Object_1459F71D0;
struct Object_1459F75D0;
struct Object_1459F78C0;
struct Object_1459F78C0_1;
struct Table_141443230;
struct mp_int;
struct Object_1459FEB60;
struct Object_1459FEB60
{
    void* _unk0x00[3];
};

int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F6790(Object_1459F6790_1*, unsigned int, Object_1459F6790*);   // 0x00000001459F6790
int sub_00000001459F71D0(Object_1459F71D0*);   // 0x00000001459F71D0
int sub_00000001459F74A0(BigInt_141446790 const*, BigInt_141446790 const*);   // 0x00000001459F74A0
int sub_00000001459F75D0(Object_1459F75D0*, Object_1459F75D0*, mp_int*);   // 0x00000001459F75D0
int sub_00000001459F78C0(Object_1459F78C0_1*, Object_1459F78C0*, mp_int*);   // 0x00000001459F78C0
int sub_00000001459FACE0(IntArray_141444E70*, int, IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459FACE0

// 0x00000001459FEB60
int sub_00000001459FEB60(void* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_1459FEB60 tLocal2;
    int nLocal1 = sub_00000001459F4340((Table_141443230*)(&tLocal2));
    if (nLocal1)
    {
        return nLocal1;
    }
    int nLocal3 = sub_00000001459F71D0((Object_1459F71D0*)pArg2);
L_59FEB9F:;
    nLocal1 = sub_00000001459FACE0((IntArray_141444E70*)pArg1, nLocal3, (IntArray_141444E70*)(&tLocal2), (IntArray_141444E70*)pArg1);
    if (nLocal1)
    {
    }
    else
    {
        if (nArg3 != 1 && (nLocal1 = sub_00000001459F6790((Object_1459F6790_1*)(&tLocal2), nArg3, (Object_1459F6790*)(&tLocal2)), nLocal1))
        {
        }
        else
        {
            nLocal1 = sub_00000001459F75D0((Object_1459F75D0*)pArg1, (Object_1459F75D0*)(&tLocal2), (mp_int*)pArg1);
            if (nLocal1)
            {
            }
            else
            {
                if (sub_00000001459F74A0((BigInt_141446790 const*)pArg1, (BigInt_141446790 const*)pArg2) != -1)
                {
                    nLocal1 = sub_00000001459F78C0((Object_1459F78C0_1*)pArg1, (Object_1459F78C0*)pArg2, (mp_int*)pArg1);
                    if (nLocal1)
                    {
                    }
                    else
                    {
                        goto L_59FEB9F;
                    }
                }
            }
        }
    }
    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal2));
    return nLocal1;
}
