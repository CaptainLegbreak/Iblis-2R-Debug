// Starting point from Iblis-2R, Release 0x1402BDDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Complete primaryOutSiege676 Act4Presets. EntireknownOutdoorGenerate switch104/105/106 bounds boththree-row sourcearrays before this call; not an assumed uncheckedindex contract.
struct Level{char prefix[0x1F8];int id;};
int sub_0000000140B62EC0(unsigned char,Level*,int,int,int); // 0x0000000140B62EC0
const int g_0000000141644E18[3]={812,817,823};
const int g_0000000141644E28[3]={828,832,832};
// 0x0000000140B8A990
void sub_0000000140B8A990(unsigned char version,Level* pLevel)
{
    if (pLevel->id == 106)
    {
        sub_0000000140B62EC0(version,pLevel,0x32B,-1,0);
    }

    int nFirst = g_0000000141644E18[pLevel->id - 104];
    int nSecond = g_0000000141644E28[pLevel->id - 104];

    sub_0000000140B62EC0(version,pLevel,nFirst,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 1,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 1,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 2,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 2,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 3,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 3,-1,0);

    if (pLevel->id == 105)
    {
        sub_0000000140B62EC0(version,pLevel,0x336,-1,0);
    }

    sub_0000000140B62EC0(version,pLevel,nFirst + 4,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 4,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 4,-1,0);
    sub_0000000140B62EC0(version,pLevel,nFirst + 4,-1,0);

    sub_0000000140B62EC0(version,pLevel,nSecond,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 1,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 1,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 2,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 2,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 3,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 3,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 3,-1,0);
    sub_0000000140B62EC0(version,pLevel,nSecond + 3,-1,0);
}
