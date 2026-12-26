// iblis: std:c++17
struct Args_14529C890
{
    Args_14529C890(void*, void*, void*, void*, void*);   // 0x000000014529C890
    Args_14529C890(const Args_14529C890&);
    void* a00[19];
};
struct Call_1452989F0
{
    Call_1452989F0(Args_14529C890);   // 0x00000001452989F0
    Call_1452989F0(const Call_1452989F0&);
    void* a00[5];
};
struct Target_145297340
{
    void sub_0000000145297340(Call_1452989F0);   // 0x0000000145297340
};
struct Object_1452A0E50
{
    Target_145297340* p00;
    void* a08[5];
    void* a30[6];
    void* a60[5];
    void* p88;
};
// 0x00000001452A0E50
void sub_00000001452A0E50(Object_1452A0E50* pArg1)
{
    pArg1->p00->sub_0000000145297340(Call_1452989F0(Args_14529C890{ pArg1->p00, &pArg1->a08, &pArg1->a30, &pArg1->a60, &pArg1->p88 }));
}
