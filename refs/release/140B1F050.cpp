// Starting point from Iblis-2R, Release 0x140285550 (another build of the same source): right about what the function does, not about Debug's exact form.
// argument 11 of sub_0000000140B1D740 (counting this, where there is one): never read, so the link dropped it, and what the original passed isn't known; the 0 stands for it
struct Unit;
struct Property_140284210
{
    int property;                           // 0x00
    int parameter;                          // 0x04
    int min;                                // 0x08
    int max;                                // 0x0C
};
int sub_0000000140B1D740(unsigned char version, int type, Unit* owner, Unit* item, const Property_140284210* property, int stat, int negate, int force, int state, int flags, int unused);   // 0x0000000140B1D740

// Property function: rolls the property's value into stat 0x7F and answers the stat it was asked for.
// 0x0000000140B1F050
int sub_0000000140B1F050(unsigned char version, int type, Unit* owner, Unit* item, const Property_140284210* property, int stat, int negate, int state, int flags)
{
    sub_0000000140B1D740(version, type, owner, item, property, 0x7F, negate, 0, state, flags, 0);
    return stat;
}
