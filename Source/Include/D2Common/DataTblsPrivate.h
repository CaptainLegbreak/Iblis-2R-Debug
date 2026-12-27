#pragma once
// What the files of D2Common/DataTbls share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Array_1409C8CC0;
struct Array_1409C8EA0;
struct Array_1409C9080;
struct Array_1409C9260;
struct Array_1409C9440;
struct Array_1409C9800;
struct Array_1409C99E0;
struct Array_140A8AAE0;
struct Array_140A8B2F0;
struct Array_140B0FD90;
struct Array_140B13A40;
struct Array_140B2E0A0;
struct Array_140B594A0;
struct Buffer;
struct Buffer_140077640;
struct D2AnimSeqTxt;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct D2FieldStrc;
struct D2InventoryStrc;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct D2ItemsTxt;
struct D2RareAffixTable;
struct D2SkillStrc;
struct D2SuperUniquesTxt;
struct Element_1409C8CC0;
struct Element_1409C8EA0;
struct Element_1409C9080;
struct Element_1409C9260;
struct Element_1409C9440;
struct Element_1409C9800;
struct Element_1409C99E0;
struct Element_140A8AAE0;
struct Element_140B0FD90;
struct Element_140B13A40;
struct Element_140B2E0A0;
struct Element_140B594A0;
struct JobSystem_141974FF0;
struct Object_140335480;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_1403977E0;
struct Object_140397890_1;
struct Object_14049AAE0;
struct Object_1405CE7C0_1;
struct Object_14068AD60_1;
struct Object_14068ADC0_1;
struct Object_140735FF0_1;
struct Object_140933080_2;
struct Object_140937150;
struct Object_1409399D0;
struct Object_14093D960;
struct Object_14093DA50;
struct Object_14093DAC0;
struct Object_14093DB30;
struct Object_14093DBA0;
struct Object_14093DC10;
struct Object_14093DC80;
struct Object_14093DCF0;
struct Object_14093DD60;
struct Object_14093DDD0;
struct Object_14093DE40;
struct Object_14093DEB0;
struct Object_14093F4F0;
struct Object_14093F5D0;
struct Object_14093F9F0;
struct Object_14093FA20;
struct Object_14093FA50;
struct Object_14093FA80;
struct Object_14093FAB0;
struct Object_14093FAE0;
struct Object_14093FB10;
struct Object_14093FB40;
struct Object_14093FB70;
struct Object_14093FBA0;
struct Object_14093FBD0;
struct Object_14093FC70;
struct Object_14093FD00;
struct Object_14093FD90;
struct Object_14093FE10;
struct Object_14093FEA0;
struct Object_14093FF30;
struct Object_14093FFC0;
struct Object_140940050;
struct Object_1409400E0;
struct Object_140940170;
struct Object_140940200;
struct Object_140940300;
struct Object_140940300_1;
struct Object_140940380;
struct Object_140940460;
struct Object_140940460_1;
struct Object_1409404E0;
struct Object_1409404E0_1;
struct Object_140940560;
struct Object_140940560_1;
struct Object_1409405E0;
struct Object_1409405E0_1;
struct Object_140940660;
struct Object_140940660_1;
struct Object_1409406E0;
struct Object_1409406E0_1;
struct Object_140940760;
struct Object_140940760_1;
struct Object_1409407E0;
struct Object_1409407E0_1;
struct Object_140942190;
struct Object_140942190_1;
struct Object_140942370;
struct Object_140942370_1;
struct Object_1409423F0;
struct Object_1409423F0_1;
struct Object_1409424F0;
struct Object_1409424F0_1;
struct Object_140942570;
struct Object_140942570_1;
struct Object_1409425F0;
struct Object_1409425F0_1;
struct Object_140942670;
struct Object_140942670_1;
struct Object_1409427F0;
struct Object_1409427F0_2;
struct Object_140942A60;
struct Object_140942A60_2;
struct Object_140942B60;
struct Object_140942B60_2;
struct Object_1409447D0;
struct Object_140944810;
struct Object_140946610;
struct Object_140947180;
struct Object_140947590;
struct Object_1409475D0;
struct Object_140948430;
struct Object_140948F40;
struct Object_140949DB0;
struct Object_14094A120;
struct Object_14094A1B0;
struct Object_14094A1E0;
struct Object_14094A210;
struct Object_14094A240;
struct Object_14094A270;
struct Object_14094A2A0;
struct Object_14094A2D0;
struct Object_14094A300;
struct Object_14094A3B0;
struct Object_14094A490;
struct Object_14094A530;
struct Object_14094A9D0;
struct Object_14094AC90;
struct Object_14094AF20;
struct Object_14094B0B0;
struct Object_14094B0F0;
struct Object_14094B1A0;
struct Object_14094B620;
struct Object_14094B7D0;
struct Object_14094B810;
struct Object_14094B920;
struct Object_140956D50;
struct Object_140958C00_1;
struct Object_14095E090_1;
struct Object_14095E770;
struct Object_140973530;
struct Object_14097E2B0;
struct Object_14097E320;
struct Object_14097E390;
struct Object_14097E400;
struct Object_14097E470;
struct Object_14097E5C0;
struct Object_14097E640;
struct Object_14097E6B0;
struct Object_14097E790;
struct Object_14097E800;
struct Object_14097E880;
struct Object_14097E960;
struct Object_14097EA50;
struct Object_14097EAC0;
struct Object_140980300;
struct Object_140980780;
struct Object_140980810;
struct Object_140980840;
struct Object_1409808D0;
struct Object_140980900;
struct Object_140980930;
struct Object_140980990;
struct Object_140980A50;
struct Object_140980A80;
struct Object_140980AB0;
struct Object_140980AE0;
struct Object_140980B40;
struct Object_140980C60;
struct Object_140980CF0;
struct Object_140980D80;
struct Object_140980F30;
struct Object_140980FC0;
struct Object_140981050;
struct Object_140981170;
struct Object_140981290;
struct Object_1409813B0;
struct Object_140981440;
struct Object_1409814D0;
struct Object_140981560;
struct Object_140981750;
struct Object_140981750_1;
struct Object_140981800;
struct Object_140981800_1;
struct Object_140981970;
struct Object_140981970_1;
struct Object_1409819F0;
struct Object_1409819F0_1;
struct Object_140981BF0;
struct Object_140981BF0_1;
struct Object_140981C70;
struct Object_140981C70_1;
struct Object_140981D70;
struct Object_140981D70_1;
struct Object_140981F70;
struct Object_140981F70_1;
struct Object_140981FF0;
struct Object_140981FF0_1;
struct Object_1409820F0;
struct Object_1409820F0_1;
struct Object_140982170;
struct Object_140982170_1;
struct Object_140983C10;
struct Object_140984050;
struct Object_140984A10;
struct Object_140984A10_1;
struct Object_140984A90;
struct Object_140984A90_1;
struct Object_140984C90;
struct Object_140984C90_1;
struct Object_140984D10;
struct Object_140984D10_1;
struct Object_140984E10;
struct Object_140984E10_1;
struct Object_140984F10;
struct Object_140984F10_1;
struct Object_140985010;
struct Object_140985010_1;
struct Object_140986250;
struct Object_140986250_2;
struct Object_140989FE0;
struct Object_140989FE0_1;
struct Object_14098A050;
struct Object_14098A0D0;
struct Object_14098A110;
struct Object_14098A170;
struct Object_14098A1F0;
struct Object_14098A210_1;
struct Object_14098A260;
struct Object_14098AAA0;
struct Object_14098C3F0;
struct Object_14098C480;
struct Object_14098C4B0;
struct Object_14098C540;
struct Object_14098C570;
struct Object_14098C5A0;
struct Object_14098C660;
struct Object_14098C6C0;
struct Object_14098C6F0;
struct Object_14098C720;
struct Object_14098C750;
struct Object_14098CAC0;
struct Object_14098D710;
struct Object_14098D780;
struct Object_14098DB20;
struct Object_14098DB60;
struct Object_14098DE30;
struct Object_14098DE70;
struct Object_14098E050;
struct Object_14098E400;
struct Object_14098E4E0;
struct Object_14098E5F0;
struct Object_14098F810;
struct Object_14098F950;
struct Object_1409998F0_1;
struct Object_140999A20_1;
struct Object_140999AE0_1;
struct Object_140999B30_1;
struct Object_14099AFB0;
struct Object_1409BDA30;
struct Object_1409BDB90;
struct Object_1409BDC00;
struct Object_1409BDC70;
struct Object_1409BDCE0;
struct Object_1409BDD50;
struct Object_1409BDDC0;
struct Object_1409BDE40;
struct Object_1409BDEB0;
struct Object_1409BDF20;
struct Object_1409BED30;
struct Object_1409BED60;
struct Object_1409BED90;
struct Object_1409BEDC0;
struct Object_1409BEDF0;
struct Object_1409BEE20;
struct Object_1409BEE50;
struct Object_1409BEE80;
struct Object_1409BEFA0;
struct Object_1409BF030;
struct Object_1409BF0C0;
struct Object_1409BF150;
struct Object_1409BF1E0;
struct Object_1409BF270;
struct Object_1409BF300;
struct Object_1409BF390;
struct Object_1409BF590;
struct Object_1409BF590_1;
struct Object_1409BF610;
struct Object_1409BF610_1;
struct Object_1409BF710;
struct Object_1409BF710_1;
struct Object_1409BF790;
struct Object_1409BF790_1;
struct Object_1409BF810;
struct Object_1409BF810_1;
struct Object_1409BF890;
struct Object_1409BF890_1;
struct Object_1409BF910;
struct Object_1409BF910_1;
struct Object_1409BF990;
struct Object_1409BF990_1;
struct Object_1409BFA10;
struct Object_1409BFA10_1;
struct Object_1409C07F0;
struct Object_1409C0EB0;
struct Object_1409C0EB0_1;
struct Object_1409C1030;
struct Object_1409C1030_1;
struct Object_1409C1130;
struct Object_1409C1130_1;
struct Object_1409C11B0;
struct Object_1409C11B0_1;
struct Object_1409C1230;
struct Object_1409C1230_1;
struct Object_1409C1400;
struct Object_1409C1400_1;
struct Object_1409C1AB0;
struct Object_1409C1AB0_2;
struct Object_1409C1B60;
struct Object_1409C3C30;
struct Object_1409C3C30_2;
struct Object_1409C3C80;
struct Object_1409C3CD0;
struct Object_1409C3CF0_1;
struct Object_1409C4D70;
struct Object_1409C5360;
struct Object_1409C5390;
struct Object_1409C53C0;
struct Object_1409C53F0;
struct Object_1409C5420;
struct Object_1409C5450;
struct Object_1409C5480;
struct Object_1409C54B0;
struct Object_1409C5580;
struct Object_1409C56E0;
struct Object_1409C5B20;
struct Object_1409C61E0;
struct Object_1409C6490;
struct Object_1409C7090;
struct Object_1409C71A0;
struct Object_1409C74E0;
struct Object_1409CB440;
struct Object_1409CB4E0;
struct Object_1409CB610;
struct Object_1409CB6B0;
struct Object_1409CB7E0;
struct Object_1409CB880;
struct Object_1409CB920;
struct Object_1409CCA30_1;
struct Object_1409CCA60_1;
struct Object_1409CCAB0_1;
struct Object_1409CCB00_1;
struct Object_1409CCB30_1;
struct Object_1409CCE50_1;
struct Object_1409CCF50_1;
struct Object_1409CD140_1;
struct Object_1409CD240_1;
struct Object_1409CD340_1;
struct Object_1409CD430_1;
struct Object_1409CD520_1;
struct Object_1409CDB30;
struct Object_1409CDCA0;
struct Object_1409CDE10;
struct Object_1409CDF80;
struct Object_1409CE0F0;
struct Object_1409CE3D0;
struct Object_1409F4B40;
struct Object_140A3EBC0;
struct Object_140A87DB0;
struct Object_140A882E0;
struct Object_140A883D0;
struct Object_140A88570;
struct Object_140A88570_1;
struct Object_140A89C20;
struct Object_140A89E60;
struct Object_140A8B7A0_1;
struct Object_140A8B8E0_1;
struct Object_140A8BCA0;
struct Object_140A8CFB0;
struct Object_140A8D6D0_1;
struct Object_140A8D820_1;
struct Object_140A905C0;
struct Object_140A94F10;
struct Object_140A94F90_1;
struct Object_140A95050;
struct Object_140A95050_1;
struct Object_140A9AA40;
struct Object_140A9EE20;
struct Object_140AA9450_2;
struct Object_140AAF610;
struct Object_140AAF680;
struct Object_140AAF6F0;
struct Object_140AAF770;
struct Object_140AAF7E0;
struct Object_140AAF9B0;
struct Object_140AAFB00;
struct Object_140AAFBE0;
struct Object_140AAFC50;
struct Object_140AAFCC0;
struct Object_140AAFE10;
struct Object_140AAFE80;
struct Object_140AAFF00;
struct Object_140AAFFF0;
struct Object_140AB1E50;
struct Object_140AB1EB0;
struct Object_140AB1EE0;
struct Object_140AB1F40;
struct Object_140AB1FD0;
struct Object_140AB2000;
struct Object_140AB2030;
struct Object_140AB2060;
struct Object_140AB20F0;
struct Object_140AB2120;
struct Object_140AB2180;
struct Object_140AB2230;
struct Object_140AB2350;
struct Object_140AB23E0;
struct Object_140AB2590;
struct Object_140AB2730;
struct Object_140AB27C0;
struct Object_140AB2850;
struct Object_140AB28E0;
struct Object_140AB2A90;
struct Object_140AB2B20;
struct Object_140AB2CD0;
struct Object_140AB2D60;
struct Object_140AB2DE0;
struct Object_140AB2F50;
struct Object_140AB2F50_1;
struct Object_140AB3050;
struct Object_140AB3050_1;
struct Object_140AB30D0;
struct Object_140AB30D0_1;
struct Object_140AB32F0;
struct Object_140AB32F0_1;
struct Object_140AB3460;
struct Object_140AB3460_1;
struct Object_140AB3560;
struct Object_140AB3560_1;
struct Object_140AB35E0;
struct Object_140AB35E0_1;
struct Object_140AB3660;
struct Object_140AB3660_1;
struct Object_140AB37E0;
struct Object_140AB37E0_1;
struct Object_140AB3860;
struct Object_140AB3860_1;
struct Object_140AB38E0;
struct Object_140AB38E0_1;
struct Object_140AB3A80;
struct Object_140AB3A80_1;
struct Object_140AB5270;
struct Object_140AB5680;
struct Object_140AB5680_1;
struct Object_140AB5C10;
struct Object_140AB5C10_1;
struct Object_140AB5D10;
struct Object_140AB5D10_1;
struct Object_140AB5D90;
struct Object_140AB5D90_1;
struct Object_140AB5F00;
struct Object_140AB5F00_1;
struct Object_140AB6070;
struct Object_140AB6070_1;
struct Object_140AB6170;
struct Object_140AB6170_1;
struct Object_140AB61F0;
struct Object_140AB61F0_1;
struct Object_140AB6270;
struct Object_140AB6270_1;
struct Object_140AB63E0;
struct Object_140AB63E0_1;
struct Object_140AB6460;
struct Object_140AB6460_1;
struct Object_140ABA9A0;
struct Object_140ABA9D0;
struct Object_140ABAAB0;
struct Object_140ABAAD0;
struct Object_140ABAAD0_1;
struct Object_140ABAC70;
struct Object_140ABAD70;
struct Object_140ABC2B0;
struct Object_140ABC2B0_1;
struct Object_140ABCF80;
struct Object_140ABCFE0;
struct Object_140ABD010;
struct Object_140ABD0A0;
struct Object_140ABD130;
struct Object_140ABD160;
struct Object_140ABD190;
struct Object_140ABD1C0;
struct Object_140ABD250;
struct Object_140ABD280;
struct Object_140ABD310;
struct Object_140ABD6C0;
struct Object_140ABD9F0;
struct Object_140ABDAC0;
struct Object_140ABDB70;
struct Object_140ABE700;
struct Object_140ABECC0;
struct Object_140ABED00;
struct Object_140ABF090;
struct Object_140ABFA20;
struct Object_140ABFB80;
struct Object_140ABFC00;
struct Object_140AC87D0_1;
struct Object_140AC97F0_1;
struct Object_140AC9940_1;
struct Object_140AC9A30_1;
struct Object_140ADF620;
struct Object_140ADF680;
struct Object_140ADF6E0;
struct Object_140AE0180;
struct Object_140AE25B0;
struct Object_140AE2970;
struct Object_140AEC380;
struct Object_140AEC430;
struct Object_140AEC530;
struct Object_140AEC670;
struct Object_140AEC770;
struct Object_140AEC890;
struct Object_140AECAF0;
struct Object_140AED680;
struct Object_140AED730;
struct Object_140B05F70;
struct Object_140B0EEC0;
struct Object_140B0F090;
struct Object_140B0F0C0;
struct Object_140B0F150;
struct Object_140B0F150_1;
struct Object_140B0F360;
struct Object_140B0F360_1;
struct Object_140B0F920;
struct Object_140B0FA50;
struct Object_140B100B0;
struct Object_140B10270_1;
struct Object_140B102A0_1;
struct Object_140B103C0;
struct Object_140B12B70;
struct Object_140B12D40;
struct Object_140B12D70;
struct Object_140B12E00;
struct Object_140B12E00_1;
struct Object_140B13010;
struct Object_140B13010_1;
struct Object_140B13660;
struct Object_140B13D60;
struct Object_140B13F20_1;
struct Object_140B13F50_1;
struct Object_140B14070;
struct Object_140B18C50;
struct Object_140B18DE0;
struct Object_140B2D320;
struct Object_140B2D4F0;
struct Object_140B2D520;
struct Object_140B2D5B0;
struct Object_140B2D5B0_1;
struct Object_140B2DDA0;
struct Object_140B2E3C0;
struct Object_140B2E580_1;
struct Object_140B2E5B0_1;
struct Object_140B2E6D0;
struct Object_140B3EEC0_1;
struct Object_140B52940;
struct Object_140B52940_2;
struct Object_140B534A0;
struct Object_140B56E40;
struct Object_140B56ED0;
struct Object_140B587A0;
struct Object_140B587D0;
struct Object_140B59030;
struct Object_140B59060;
struct Object_140B59AD0;
struct Object_140B75D30;
struct Object_1419A8F70_1;
struct Object_1419D8AB0;
struct Object_1419D9910;
struct Object_1419DA690;
struct Object_1419DDE00;
struct Object_143777E80;
struct Registry_1409A3300;
struct Streamer;
struct TerrorZoneLevelGroupTxt;
struct sub_00000001409CC520_Allocator;
struct sub_0000000140B59900_Allocator;
struct sub_0000000140B59900_Element;
struct sub_00000001419A91C0_Object;

// AnimTbls.cpp
void sub_0000000140B52FB0(unsigned char nArg1, void* pArg2, int nArg3);   // 0x0000000140B52FB0
int sub_0000000140B53100(unsigned char nArg1, void* pArg2, unsigned int* pArg3, int* pArg4, unsigned int* pArg5);   // 0x0000000140B53100
void* sub_0000000140B53280(unsigned char nArg1);   // 0x0000000140B53280
void sub_0000000140B534A0(unsigned char nArg1, Object_140B534A0* pArg2);   // 0x0000000140B534A0
void* sub_0000000140B537C0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6);   // 0x0000000140B537C0

// BeltTbls.cpp
void sub_0000000140B10AE0(unsigned char nArg1);   // 0x0000000140B10AE0
void sub_0000000140B11D80(unsigned char nArg1);   // 0x0000000140B11D80
void* sub_0000000140B12840(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140B12840
void sub_0000000140B12B70(Object_140B12B70* pArg1, Object_140B12B70* pArg2);   // 0x0000000140B12B70
void sub_0000000140B12D40(Object_140B12D40* pArg1, Object_140B12D40* pArg2, unsigned char nArg3);   // 0x0000000140B12D40
void* sub_0000000140B12D70(void* pArg1, void* pArg2, Object_140B12D70* pArg3, unsigned char nArg4);   // 0x0000000140B12D70
void* sub_0000000140B12E00(Object_140B12E00_1* pArg1, void* pArg2, Object_140B12E00* pArg3, unsigned char nArg4);   // 0x0000000140B12E00
void* sub_0000000140B13010(Object_140B13010* pArg1, Object_140B13010* pArg2, Object_140B13010_1* pArg3);   // 0x0000000140B13010
void* sub_0000000140B13090(void** pArg1, Object_140B13660* pArg2, Object_140B13660* pArg3, void* pArg4, void* pArg5);   // 0x0000000140B13090
void* sub_0000000140B13660(void* pArg1, Object_140B13660* pArg2, Object_140B13660* pArg3);   // 0x0000000140B13660
void sub_0000000140B13A40(Array_140B13A40* pThis, Array_140B13A40* pOther);   // 0x0000000140B13A40
void sub_0000000140B13D60(Object_140B13D60* pArg1, void* pArg2);   // 0x0000000140B13D60
void sub_0000000140B13E00(void* pArg1, void* pArg2);   // 0x0000000140B13E00
void sub_0000000140B13EA0(void*);   // 0x0000000140B13EA0
void* sub_0000000140B13F20(Object_140B13F20_1* pArg1);   // 0x0000000140B13F20
void* sub_0000000140B13F50(Object_140B13F50_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B13F50
void* sub_0000000140B14050(void* pArg1);   // 0x0000000140B14050
void sub_0000000140B14070(Object_140B14070* pArg1, void* pArg2);   // 0x0000000140B14070

// Conditions.cpp
void sub_0000000140A26C00(void* pArg1);   // 0x0000000140A26C00
int ConditionGetNumParams(int nArg1);   // 0x0000000140A26CE0
int sub_0000000140A26D80(void* pArg1);   // 0x0000000140A26D80
int sub_0000000140A26EA0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4);   // 0x0000000140A26EA0
unsigned char sub_0000000140A26FF0(unsigned char nArg1, int nArg2, UNIT* pArg3, void* pArg4, int nArg5);   // 0x0000000140A26FF0

// DataTbls.cpp
void* sub_0000000140923BE0(unsigned char nArg1, UNIT* pArg2);   // 0x0000000140923BE0
bool sub_0000000140923CC0(void* pArg1);   // 0x0000000140923CC0
void sub_0000000140923D30();   // 0x0000000140923D30
void sub_0000000140923E00(unsigned char nArg1);   // 0x0000000140923E00
void DataTablesInitAll(unsigned char nArg1);   // 0x0000000140924160
void* sub_0000000140924630(void* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140924630
void* sub_00000001409246E0(unsigned char nArg1);   // 0x00000001409246E0
void* sub_0000000140924710(unsigned char nArg1);   // 0x0000000140924710
void* sub_0000000140924740(unsigned char nArg1, UNIT* pArg2, unsigned char* pArg3, int nArg4);   // 0x0000000140924740
void* sub_0000000140924930(unsigned char nArg1, int nArg2, short nArg3, unsigned char* pArg4, int nArg5);   // 0x0000000140924930
void* sub_0000000140924A60(unsigned char nArg1, int nArg2);   // 0x0000000140924A60
int sub_0000000140924AD0(unsigned char nArg1, void* pArg2);   // 0x0000000140924AD0
int DATATBLS_GetLevelThreshold(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char nArg1, int nArg2);   // 0x0000000140924C10
int DATATBLS_GetCurrentLevelFromExp(unsigned char nArg1, int nArg2, unsigned int nArg3);   // 0x0000000140924CB0
int sub_0000000140924DB0(unsigned char nArg1, int nArg2);   // 0x0000000140924DB0
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char nArg1, int nArg2);   // 0x0000000140924E60
void* sub_0000000140924F80(unsigned char nArg1);   // 0x0000000140924F80
unsigned short sub_0000000140924FB0(void* pArg1);   // 0x0000000140924FB0
void sub_0000000140924FF0(unsigned char nArg1, void* pArg2, void* pArg3);   // 0x0000000140924FF0
int sub_00000001409251D0(void* pArg1, long long nArg2, int nArg3);   // 0x00000001409251D0
int sub_0000000140925240(unsigned char nArg1);   // 0x0000000140925240
void* sub_0000000140925410(unsigned char nArg1, void* pArg2);   // 0x0000000140925410
void sub_00000001409255D0(void* pArg1, unsigned long long nArg2, unsigned long long nArg3, unsigned long long nArg4, unsigned long long nArg5, unsigned long long nArg6);   // 0x00000001409255D0
void sub_00000001409304F0(unsigned char nArg1, void* pArg2, int nArg3);   // 0x00000001409304F0
void DATATBLS_LoadStatesTxt(unsigned char nArg1);   // 0x0000000140930800
void sub_0000000140931E20(unsigned char nArg1);   // 0x0000000140931E20
void DATATBLS_LoadPetTypeTxt(unsigned char nArg1);   // 0x0000000140931F80
void sub_0000000140932730(unsigned char nArg1);   // 0x0000000140932730
void sub_0000000140932A80(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5);   // 0x0000000140932A80
void sub_0000000140933080(E8 nArg1, void* pArg2, Object_140933080_2* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x0000000140933080
void* sub_0000000140937150(Object_140937150* pArg1);   // 0x0000000140937150
long long sub_0000000140938E30(void* pArg1, void* pArg2);   // 0x0000000140938E30
long long sub_0000000140938F30(void* pArg1, void* pArg2);   // 0x0000000140938F30
long long sub_0000000140938F90(void* pArg1, void* pArg2);   // 0x0000000140938F90
long long sub_0000000140938FF0(void* pArg1, void* pArg2);   // 0x0000000140938FF0
long long sub_0000000140939050(void* pArg1, void* pArg2);   // 0x0000000140939050
long long sub_00000001409390B0(void* pArg1, void* pArg2);   // 0x00000001409390B0
long long sub_0000000140939110(void* pArg1, void* pArg2);   // 0x0000000140939110
long long sub_0000000140939170(void* pArg1, void* pArg2);   // 0x0000000140939170
long long sub_00000001409391D0(void* pArg1, void* pArg2);   // 0x00000001409391D0
void sub_00000001409399D0(Object_1409399D0* pArg1, unsigned char* pArg2);   // 0x00000001409399D0
void* sub_000000014093B110(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093B110
void* sub_000000014093B350(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093B350
void* sub_000000014093B600(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093B600
void* sub_000000014093B8B0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093B8B0
void* sub_000000014093BB60(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093BB60
void* sub_000000014093BE10(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093BE10
void* sub_000000014093C0C0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093C0C0
void* sub_000000014093C370(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093C370
void* sub_000000014093C620(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093C620
void* sub_000000014093C8D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093C8D0
void* sub_000000014093CB80(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014093CB80
void* sub_000000014093D960(Object_14093D960* pArg1, Object_14093D960* pArg2);   // 0x000000014093D960
void sub_000000014093DA50(Object_14093DA50* pArg1, void* pArg2);   // 0x000000014093DA50
void sub_000000014093DAC0(Object_14093DAC0* pArg1, void* pArg2);   // 0x000000014093DAC0
void sub_000000014093DB30(Object_14093DB30* pArg1, void* pArg2);   // 0x000000014093DB30
void sub_000000014093DBA0(Object_14093DBA0* pArg1, void* pArg2);   // 0x000000014093DBA0
void sub_000000014093DC10(Object_14093DC10* pArg1, void* pArg2);   // 0x000000014093DC10
void sub_000000014093DC80(Object_14093DC80* pArg1, void* pArg2);   // 0x000000014093DC80
void sub_000000014093DCF0(Object_14093DCF0* pArg1, Object_14093DCF0* pArg2);   // 0x000000014093DCF0
void sub_000000014093DD60(Object_14093DD60* pArg1, void* pArg2);   // 0x000000014093DD60
void sub_000000014093DDD0(Object_14093DDD0* pArg1, void* pArg2);   // 0x000000014093DDD0
void sub_000000014093DE40(Object_14093DE40* pArg1, void* pArg2);   // 0x000000014093DE40
void sub_000000014093DEB0(Object_14093DEB0* pArg1, void* pArg2);   // 0x000000014093DEB0
void sub_000000014093F4F0(Object_14093F4F0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014093F4F0
void sub_000000014093F5D0(Object_14093F5D0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014093F5D0
void sub_000000014093F9C0(short* pArg1, short* pArg2, unsigned char nArg3);   // 0x000000014093F9C0
void sub_000000014093F9F0(Object_14093F9F0* pArg1, Object_14093F9F0* pArg2, unsigned char nArg3);   // 0x000000014093F9F0
void sub_000000014093FA20(Object_14093FA20* pArg1, Object_14093FA20* pArg2, unsigned char nArg3);   // 0x000000014093FA20
void sub_000000014093FA50(Object_14093FA50* pArg1, Object_14093FA50* pArg2, unsigned char nArg3);   // 0x000000014093FA50
void sub_000000014093FA80(Object_14093FA80* pArg1, Object_14093FA80* pArg2, unsigned char nArg3);   // 0x000000014093FA80
void sub_000000014093FAB0(Object_14093FAB0* pArg1, Object_14093FAB0* pArg2, unsigned char nArg3);   // 0x000000014093FAB0
void sub_000000014093FAE0(Object_14093FAE0* pArg1, Object_14093FAE0* pArg2, unsigned char nArg3);   // 0x000000014093FAE0
void sub_000000014093FB10(Object_14093FB10* pArg1, Object_14093FB10* pArg2, unsigned char nArg3);   // 0x000000014093FB10
void sub_000000014093FB40(Object_14093FB40* pArg1, Object_14093FB40* pArg2, unsigned char nArg3);   // 0x000000014093FB40
void sub_000000014093FB70(Object_14093FB70* pArg1, Object_14093FB70* pArg2, unsigned char nArg3);   // 0x000000014093FB70
void sub_000000014093FBA0(Object_14093FBA0* pArg1, Object_14093FBA0* pArg2, unsigned char nArg3);   // 0x000000014093FBA0
void sub_000000014093FBD0(Object_14093FBD0* pArg1, Object_14093FBD0* pArg2, unsigned char nArg3);   // 0x000000014093FBD0
void* sub_000000014093FC70(void* pArg1, void* pArg2, Object_14093FC70* pArg3, unsigned char nArg4);   // 0x000000014093FC70
void* sub_000000014093FD00(void* pArg1, void* pArg2, Object_14093FD00* pArg3, unsigned char nArg4);   // 0x000000014093FD00
void* sub_000000014093FD90(void* pArg1, void* pArg2, Object_14093FD90* pArg3, unsigned char nArg4);   // 0x000000014093FD90
void* sub_000000014093FE10(void* pArg1, void* pArg2, Object_14093FE10* pArg3, unsigned char nArg4);   // 0x000000014093FE10
void* sub_000000014093FEA0(void* pArg1, void* pArg2, Object_14093FEA0* pArg3, unsigned char nArg4);   // 0x000000014093FEA0
void* sub_000000014093FF30(void* pArg1, void* pArg2, Object_14093FF30* pArg3, unsigned char nArg4);   // 0x000000014093FF30
void* sub_000000014093FFC0(void* pArg1, void* pArg2, Object_14093FFC0* pArg3, unsigned char nArg4);   // 0x000000014093FFC0
void* sub_0000000140940050(void* pArg1, void* pArg2, Object_140940050* pArg3, unsigned char nArg4);   // 0x0000000140940050
void* sub_00000001409400E0(void* pArg1, void* pArg2, Object_1409400E0* pArg3, unsigned char nArg4);   // 0x00000001409400E0
void* sub_0000000140940170(void* pArg1, void* pArg2, Object_140940170* pArg3, unsigned char nArg4);   // 0x0000000140940170
void* sub_0000000140940200(void* pArg1, void* pArg2, Object_140940200* pArg3, unsigned char nArg4);   // 0x0000000140940200
void* sub_0000000140940300(Object_140940300_1* pArg1, void* pArg2, Object_140940300* pArg3, unsigned char nArg4);   // 0x0000000140940300
void* sub_0000000140940380(Object_140940380* pArg1, Object_140940380* pArg2, Object_140940380* pArg3, unsigned char nArg4);   // 0x0000000140940380
void* sub_0000000140940460(Object_140940460_1* pArg1, void* pArg2, Object_140940460* pArg3, unsigned char nArg4);   // 0x0000000140940460
void* sub_00000001409404E0(Object_1409404E0_1* pArg1, void* pArg2, Object_1409404E0* pArg3, unsigned char nArg4);   // 0x00000001409404E0
void* sub_0000000140940560(Object_140940560_1* pArg1, void* pArg2, Object_140940560* pArg3, unsigned char nArg4);   // 0x0000000140940560
void* sub_00000001409405E0(Object_1409405E0_1* pArg1, void* pArg2, Object_1409405E0* pArg3, unsigned char nArg4);   // 0x00000001409405E0
void* sub_0000000140940660(Object_140940660_1* pArg1, void* pArg2, Object_140940660* pArg3, unsigned char nArg4);   // 0x0000000140940660
void* sub_00000001409406E0(Object_1409406E0_1* pArg1, void* pArg2, Object_1409406E0* pArg3, unsigned char nArg4);   // 0x00000001409406E0
void* sub_0000000140940760(Object_140940760_1* pArg1, void* pArg2, Object_140940760* pArg3, unsigned char nArg4);   // 0x0000000140940760
void* sub_00000001409407E0(Object_1409407E0_1* pArg1, void* pArg2, Object_1409407E0* pArg3, unsigned char nArg4);   // 0x00000001409407E0
void* sub_0000000140940C90(void* pArg1, unsigned long long nArg2);   // 0x0000000140940C90
void* sub_0000000140940CE0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140940CE0
void* sub_0000000140941D50(void* pArg1);   // 0x0000000140941D50
void* sub_0000000140942190(Object_140942190* pArg1, Object_140942190* pArg2, Object_140942190_1* pArg3);   // 0x0000000140942190
void* sub_00000001409422F0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001409422F0
void* sub_0000000140942370(Object_140942370* pArg1, Object_140942370* pArg2, Object_140942370_1* pArg3);   // 0x0000000140942370
void* sub_00000001409423F0(Object_1409423F0* pArg1, Object_1409423F0* pArg2, Object_1409423F0_1* pArg3);   // 0x00000001409423F0
void* sub_0000000140942470(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140942470
void* sub_00000001409424F0(Object_1409424F0* pArg1, Object_1409424F0* pArg2, Object_1409424F0_1* pArg3);   // 0x00000001409424F0
void* sub_0000000140942570(Object_140942570* pArg1, Object_140942570* pArg2, Object_140942570_1* pArg3);   // 0x0000000140942570
void* sub_00000001409425F0(Object_1409425F0* pArg1, Object_1409425F0* pArg2, Object_1409425F0_1* pArg3);   // 0x00000001409425F0
void* sub_0000000140942670(Object_140942670* pArg1, Object_140942670* pArg2, Object_140942670_1* pArg3);   // 0x0000000140942670
void* sub_00000001409427F0(Object_1409427F0_2* pArg1, Object_1409427F0* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001409427F0
void* sub_0000000140942900(void** pArg1, Object_14094B920* pArg2, Object_14094B920* pArg3, void* pArg4, void* pArg5);   // 0x0000000140942900
void* sub_00000001409429B0(void** pArg1, Object_14094B1A0* pArg2, Object_14094B1A0* pArg3, void* pArg4, void* pArg5);   // 0x00000001409429B0
void* sub_0000000140942A60(Object_140942A60_2* pArg1, Object_140942A60* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140942A60
void* sub_0000000140942B60(Object_140942B60_2* pArg1, Object_140942B60* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140942B60
void* sub_0000000140942C70(void** pArg1, Object_14094AF20* pArg2, Object_14094AF20* pArg3, void* pArg4, void* pArg5);   // 0x0000000140942C70
void* sub_0000000140942D50(void** pArg1, Object_14094B0B0* pArg2, Object_14094B0B0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140942D50
void* sub_0000000140942E60(void** pArg1, Object_14094AC90* pArg2, Object_14094AC90* pArg3, void* pArg4, void* pArg5);   // 0x0000000140942E60
void* sub_0000000140942F70(void** pArg1, Object_14094A530* pArg2, Object_14094A530* pArg3, void* pArg4, void* pArg5);   // 0x0000000140942F70
void* sub_0000000140943080(void** pArg1, Object_14094B7D0* pArg2, Object_14094B7D0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140943080
void* sub_0000000140943190(void** pArg1, Object_14094A490* pArg2, Object_14094A490* pArg3, void* pArg4, void* pArg5);   // 0x0000000140943190
void* sub_00000001409447D0(Object_1409447D0* pArg1);   // 0x00000001409447D0
void* sub_0000000140944810(Object_140944810* pArg1);   // 0x0000000140944810
void* sub_0000000140946610(Object_140946610* pArg1);   // 0x0000000140946610
void* sub_0000000140947140(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140947140
void* sub_0000000140947180(Object_140947180* pArg1);   // 0x0000000140947180
void sub_0000000140947590(Object_140947590* pArg1);   // 0x0000000140947590
void sub_00000001409475D0(Object_1409475D0* pArg1);   // 0x00000001409475D0
void sub_0000000140948430(Object_140948430* pArg1);   // 0x0000000140948430
void sub_0000000140948F40(Object_140948F40* pArg1);   // 0x0000000140948F40
void sub_0000000140949200(void* pArg1);   // 0x0000000140949200
void* sub_00000001409496B0(void* pArg1, void* pArg2);   // 0x00000001409496B0
void* sub_0000000140949B90(void*, void*);   // 0x0000000140949B90
void* sub_0000000140949D40(void*, void*);   // 0x0000000140949D40
void* sub_0000000140949DB0(Object_140949DB0*, unsigned long long);   // 0x0000000140949DB0
void* sub_000000014094A120(Object_14094A120** pArg1);   // 0x000000014094A120
void* sub_000000014094A1B0(Object_14094A1B0** pArg1);   // 0x000000014094A1B0
void* sub_000000014094A1E0(Object_14094A1E0** pArg1);   // 0x000000014094A1E0
void* sub_000000014094A210(Object_14094A210** pArg1);   // 0x000000014094A210
void* sub_000000014094A240(Object_14094A240** pArg1);   // 0x000000014094A240
void* sub_000000014094A270(Object_14094A270** pArg1);   // 0x000000014094A270
void* sub_000000014094A2A0(Object_14094A2A0** pArg1);   // 0x000000014094A2A0
void* sub_000000014094A2D0(Object_14094A2D0** pArg1);   // 0x000000014094A2D0
void* sub_000000014094A300(Object_14094A300** pArg1);   // 0x000000014094A300
void* sub_000000014094A3B0(void* pArg1, Object_14094A3B0* pArg2, Object_14094A3B0* pArg3);   // 0x000000014094A3B0
void* sub_000000014094A490(void* pArg1, Object_14094A490* pArg2, Object_14094A490* pArg3);   // 0x000000014094A490
void* sub_000000014094A530(void* pArg1, Object_14094A530* pArg2, Object_14094A530* pArg3);   // 0x000000014094A530
void* sub_000000014094A9D0(void* pArg1, Object_14094A9D0* pArg2, Object_14094A9D0* pArg3);   // 0x000000014094A9D0
void* sub_000000014094AC90(void* pArg1, Object_14094AC90* pArg2, Object_14094AC90* pArg3);   // 0x000000014094AC90
void* sub_000000014094AF20(void* pArg1, Object_14094AF20* pArg2, Object_14094AF20* pArg3);   // 0x000000014094AF20
void* sub_000000014094B0B0(void* pArg1, Object_14094B0B0* pArg2, Object_14094B0B0* pArg3);   // 0x000000014094B0B0
bool sub_000000014094B0F0(Object_14094B0F0* pArg1, ...);   // 0x000000014094B0F0
void* sub_000000014094B1A0(void* pArg1, Object_14094B1A0* pArg2, Object_14094B1A0* pArg3);   // 0x000000014094B1A0
void* sub_000000014094B620(void* pArg1, Object_14094B620* pArg2, Object_14094B620* pArg3);   // 0x000000014094B620
void* sub_000000014094B7D0(void* pArg1, Object_14094B7D0* pArg2, Object_14094B7D0* pArg3);   // 0x000000014094B7D0
bool sub_000000014094B810(Object_14094B810* pArg1, ...);   // 0x000000014094B810
void* sub_000000014094B920(void* pArg1, Object_14094B920* pArg2, Object_14094B920* pArg3);   // 0x000000014094B920
void* sub_000000014094C560(void* pObject, unsigned int nFlags);   // 0x000000014094C560
void* sub_000000014094C650(void* pObject, unsigned int nFlags);   // 0x000000014094C650
void* sub_000000014094C6F0(void* pObject, unsigned int nFlags);   // 0x000000014094C6F0

// FieldTbls.cpp
void sub_0000000140B52430(unsigned char nArg1);   // 0x0000000140B52430
int sub_0000000140B52610(unsigned char nArg1);   // 0x0000000140B52610
void sub_0000000140B526B0(unsigned char nArg1, int* pArg2, int* pArg3);   // 0x0000000140B526B0
int sub_0000000140B526E0(unsigned char nArg1);   // 0x0000000140B526E0
void sub_0000000140B527B0(void* pArg1);   // 0x0000000140B527B0
void sub_0000000140B52830(D2FieldStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140B52830
unsigned char sub_0000000140B528A0(void* pArg1, int nArg2, int nArg3);   // 0x0000000140B528A0
int D2Common_11098(D2FieldStrc* pArg1, Object_140B52940* pArg2, Object_140B52940_2* pArg3);   // 0x0000000140B52940
int D2Common_11099(D2FieldStrc* pField, ROOM* pRoom, int nX, int nY, int fMask);   // 0x0000000140B52A90

// HoradricCube.cpp
void sub_0000000140B53F90(unsigned char nArg1, int nArg2);   // 0x0000000140B53F90
int sub_0000000140B54030(unsigned char nArg1);   // 0x0000000140B54030
void sub_0000000140B54070(unsigned char nArg1, unsigned char nArg2);   // 0x0000000140B54070
void sub_0000000140B55A70(unsigned char nArg1);   // 0x0000000140B55A70
void sub_0000000140B56E40(unsigned char nArg1, char* pArg2, Object_140B56E40* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140B56E40
void sub_0000000140B56ED0(unsigned char nArg1, char* pArg2, Object_140B56ED0* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140B56ED0
void sub_0000000140B56F60(unsigned char nArg1, char* pArg2, int* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140B56F60
long long sub_0000000140B58010(void* pArg1, void* pArg2);   // 0x0000000140B58010
void* sub_0000000140B582A0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140B582A0
void sub_0000000140B587A0(Object_140B587A0* pArg1, Object_140B587A0* pArg2, unsigned char nArg3);   // 0x0000000140B587A0
void* sub_0000000140B587D0(void* pArg1, void* pArg2, Object_140B587D0* pArg3, unsigned char nArg4);   // 0x0000000140B587D0
void* sub_0000000140B58AF0(void** pArg1, Object_140B59060* pArg2, Object_140B59060* pArg3, void* pArg4, void* pArg5);   // 0x0000000140B58AF0
void sub_0000000140B58F80(void*, void*);   // 0x0000000140B58F80
void* sub_0000000140B59030(Object_140B59030** pArg1);   // 0x0000000140B59030
void* sub_0000000140B59060(void* pArg1, Object_140B59060* pArg2, Object_140B59060* pArg3);   // 0x0000000140B59060
void sub_0000000140B594A0(Array_140B594A0* pThis, Array_140B594A0* pOther);   // 0x0000000140B594A0
void sub_0000000140B59AD0(Object_140B59AD0* pArg1, void* pArg2);   // 0x0000000140B59AD0

// InvTbls.cpp
void sub_0000000140B0CF10(unsigned char nArg1);   // 0x0000000140B0CF10
void sub_0000000140B0E130(unsigned char nArg1);   // 0x0000000140B0E130
long long sub_0000000140B0E900(void* pArg1, void* pArg2);   // 0x0000000140B0E900
void* sub_0000000140B0EB90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140B0EB90
void sub_0000000140B0EEC0(Object_140B0EEC0* pArg1, void* pArg2);   // 0x0000000140B0EEC0
void sub_0000000140B0F090(Object_140B0F090* pArg1, Object_140B0F090* pArg2, unsigned char nArg3);   // 0x0000000140B0F090
void* sub_0000000140B0F0C0(void* pArg1, void* pArg2, Object_140B0F0C0* pArg3, unsigned char nArg4);   // 0x0000000140B0F0C0
void* sub_0000000140B0F150(Object_140B0F150_1* pArg1, void* pArg2, Object_140B0F150* pArg3, unsigned char nArg4);   // 0x0000000140B0F150
void* sub_0000000140B0F360(Object_140B0F360* pArg1, Object_140B0F360* pArg2, Object_140B0F360_1* pArg3);   // 0x0000000140B0F360
void* sub_0000000140B0F3E0(void** pArg1, Object_140B0FA50* pArg2, Object_140B0FA50* pArg3, void* pArg4, void* pArg5);   // 0x0000000140B0F3E0
void* sub_0000000140B0F920(Object_140B0F920** pArg1);   // 0x0000000140B0F920
void* sub_0000000140B0FA50(void* pArg1, Object_140B0FA50* pArg2, Object_140B0FA50* pArg3);   // 0x0000000140B0FA50
void sub_0000000140B0FD90(Array_140B0FD90* pThis, Array_140B0FD90* pOther);   // 0x0000000140B0FD90
void sub_0000000140B100B0(Object_140B100B0* pArg1, void* pArg2);   // 0x0000000140B100B0
void sub_0000000140B10150(void* pArg1, void* pArg2);   // 0x0000000140B10150
void sub_0000000140B101F0(void*);   // 0x0000000140B101F0
void* sub_0000000140B10270(Object_140B10270_1* pArg1);   // 0x0000000140B10270
void* sub_0000000140B102A0(Object_140B102A0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B102A0
void* sub_0000000140B103A0(void* pArg1);   // 0x0000000140B103A0
void sub_0000000140B103C0(Object_140B103C0* pArg1, void* pArg2);   // 0x0000000140B103C0

// ItemTbls.cpp
int sub_000000014095E190(unsigned char nArg1, int nArg2);   // 0x000000014095E190
bool sub_000000014095E250(unsigned char nArg1, int nArg2);   // 0x000000014095E250
bool sub_000000014095E310(unsigned char nArg1, int nArg2);   // 0x000000014095E310
bool sub_000000014095E3D0(unsigned char nArg1, int nArg2);   // 0x000000014095E3D0
void sub_000000014095E480(unsigned char nArg1, unsigned int nArg2);   // 0x000000014095E480
unsigned char sub_000000014095E520(unsigned char nArg1, void* pArg2);   // 0x000000014095E520
void* sub_000000014095E590(unsigned char nArg1, int nIndex);   // 0x000000014095E590
void* sub_000000014095E630(void* pArg1, unsigned char nArg2);   // 0x000000014095E630
void* sub_000000014095E740(unsigned char nArg1);   // 0x000000014095E740
bool sub_000000014095E770(Object_14095E770* pArg1);   // 0x000000014095E770
const D2RareAffixTable* DATATBLS_GetRareAffixTable(unsigned char nDataSet);   // 0x000000014095E7B0
int sub_000000014095E7E0(unsigned char nArg1, int nArg2);   // 0x000000014095E7E0
void* sub_000000014095E860(unsigned char nArg1);   // 0x000000014095E860
int sub_000000014095E890(unsigned char nArg1, int nArg2);   // 0x000000014095E890
void* sub_000000014095E910(unsigned char nArg1);   // 0x000000014095E910
int sub_000000014095E940(unsigned char nArg1, int nArg2);   // 0x000000014095E940
void* sub_000000014095E9C0(unsigned char nArg1);   // 0x000000014095E9C0
void* DATATBLS_GetItemRatioTxtRecord(unsigned char nArg1, int nArg2, unsigned char nArg3, unsigned short wVersion);   // 0x000000014095E9F0
void* sub_000000014095EB90(unsigned char nArg1);   // 0x000000014095EB90
void* sub_000000014095EBC0(unsigned char nArg1);   // 0x000000014095EBC0
void* sub_000000014095EBF0(unsigned char nArg1, int nArg2);   // 0x000000014095EBF0
void* sub_000000014095EC90(unsigned char nArg1, int nArg2, void* pArg3);   // 0x000000014095EC90
void* sub_000000014095ED60(unsigned char nArg1);   // 0x000000014095ED60
void* sub_000000014095ED90(unsigned char nArg1, int nArg2);   // 0x000000014095ED90
void* sub_000000014095EE10(unsigned char nArg1);   // 0x000000014095EE10
int sub_000000014095EE40(unsigned char nArg1, int nArg2);   // 0x000000014095EE40
void sub_000000014095EEC0();   // 0x000000014095EEC0
void sub_000000014095EF90(unsigned char nArg1);   // 0x000000014095EF90
void sub_00000001409623F0(unsigned char nArg1);   // 0x00000001409623F0
void sub_00000001409624A0(unsigned char nArg1);   // 0x00000001409624A0
void sub_00000001409631F0(unsigned char nArg1);   // 0x00000001409631F0
void DATATBLS_LoadRareSuffix_PrefixTxt(unsigned char nArg1);   // 0x0000000140963240
void sub_0000000140963850(unsigned char nArg1);   // 0x0000000140963850
void DATATBLS_LoadUniqueItemsTxt(unsigned char nArg1);   // 0x00000001409638A0
void DATATBLS_UnloadUniqueItemsTxt(unsigned char nArg1);   // 0x0000000140964C20
void DATATBLS_LoadSets_SetItemsTxt(unsigned char nArg1);   // 0x0000000140964C80
void DATATBLS_UnloadSets_SetItemsTxt(unsigned char nArg1);   // 0x0000000140967930
void DATATBLS_LoadQualityItemsTxt(unsigned char nArg1);   // 0x00000001409679C0
void sub_0000000140967EC0(unsigned char nArg1);   // 0x0000000140967EC0
void DATATBLS_LoadGemsTxt(unsigned char nArg1);   // 0x0000000140967F10
void sub_0000000140968B30(unsigned char nArg1);   // 0x0000000140968B30
void DATATBLS_LoadBooksTxt(unsigned char nArg1);   // 0x0000000140968B80
void sub_0000000140968E60(unsigned char nArg1);   // 0x0000000140968E60
void DATATBLS_LoadLowQualityItemsTxt(unsigned char nArg1);   // 0x0000000140968EB0
void sub_0000000140969010(unsigned char nArg1);   // 0x0000000140969010
void DATATBLS_LoadItemRatioTxt(unsigned char nArg1);   // 0x0000000140969060
void sub_0000000140969590(unsigned char nArg1);   // 0x0000000140969590
void* DATATBLS_LoadItemStatCostTxt(unsigned char nArg1);   // 0x00000001409695E0
void sub_000000014096AAC0(unsigned char nArg1);   // 0x000000014096AAC0
void DATATBLS_LoadPropertiesTxt(unsigned char nArg1);   // 0x000000014096AB60
void sub_000000014096C3F0(unsigned char nArg1);   // 0x000000014096C3F0
void DATATBLS_LoadGambleTxt(unsigned char nArg1);   // 0x000000014096C480
void sub_000000014096C7F0(unsigned char nArg1);   // 0x000000014096C7F0
void sub_000000014096C840(unsigned char nArg1);   // 0x000000014096C840
void sub_000000014096CBF0(unsigned char nArg1);   // 0x000000014096CBF0
void sub_000000014096CC50(unsigned char nArg1);   // 0x000000014096CC50
void sub_000000014096CD40(unsigned char nArg1);   // 0x000000014096CD40
void DATATBLS_LoadItemTypesTxt(unsigned char nArg1);   // 0x000000014096CDA0
void sub_000000014096D9C0(unsigned char nArg1);   // 0x000000014096D9C0
void DATATBLS_LoadRunesTxt(unsigned char nArg1, unsigned char nArg2);   // 0x000000014096DA40
void sub_000000014096E820(unsigned char nArg1);   // 0x000000014096E820
void sub_000000014096E880(unsigned char nArg1);   // 0x000000014096E880
void sub_000000014096E8C0(unsigned char nArg1, char* pArg2, int* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x000000014096E8C0
void sub_000000014096EAA0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4);   // 0x000000014096EAA0
int sub_000000014096EC30(void* pArg1, void* pArg2);   // 0x000000014096EC30
int sub_000000014096ED10(unsigned char nArg1, int nArg2, int nArg3);   // 0x000000014096ED10
void* sub_0000000140973530(Object_140973530* pArg1, void* pArg2, void* pArg3);   // 0x0000000140973530
long long sub_0000000140976780(void* pArg1, void* pArg2);   // 0x0000000140976780
long long sub_0000000140976830(void* pArg1, void* pArg2);   // 0x0000000140976830
long long sub_0000000140976880(void* pArg1, void* pArg2);   // 0x0000000140976880
long long sub_00000001409768E0(void* pArg1, void* pArg2);   // 0x00000001409768E0
long long sub_0000000140976A00(void* pArg1, void* pArg2);   // 0x0000000140976A00
long long sub_0000000140976A60(void* pArg1, void* pArg2);   // 0x0000000140976A60
long long sub_0000000140976AC0(void* pArg1, void* pArg2);   // 0x0000000140976AC0
long long sub_0000000140976C40(void* pArg1, void* pArg2);   // 0x0000000140976C40
long long sub_0000000140976D00(void* pArg1, void* pArg2);   // 0x0000000140976D00
long long sub_0000000140976D60(void* pArg1, void* pArg2);   // 0x0000000140976D60
long long sub_0000000140976DC0(void* pArg1, void* pArg2);   // 0x0000000140976DC0
long long sub_0000000140976E20(void* pArg1, void* pArg2);   // 0x0000000140976E20
void* sub_0000000140979CE0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140979CE0
void* sub_0000000140979F90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140979F90
void* sub_000000014097A240(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097A240
void* sub_000000014097A4F0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097A4F0
void* sub_000000014097A7A0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097A7A0
void* sub_000000014097AFB0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097AFB0
void* sub_000000014097B260(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097B260
void* sub_000000014097B510(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097B510
void* sub_000000014097BA70(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097BA70
void* sub_000000014097BFD0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097BFD0
void* sub_000000014097C530(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097C530
void* sub_000000014097C770(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097C770
void* sub_000000014097CA50(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097CA50
void* sub_000000014097CD00(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014097CD00
void sub_000000014097E110(Object_1405CE7C0_1* pArg1, void* pArg2);   // 0x000000014097E110
void sub_000000014097E1B0(void* pArg1, void* pArg2);   // 0x000000014097E1B0
void sub_000000014097E2B0(Object_14097E2B0* pArg1, void* pArg2);   // 0x000000014097E2B0
void sub_000000014097E320(Object_14097E320* pArg1, void* pArg2);   // 0x000000014097E320
void sub_000000014097E390(Object_14097E390* pArg1, void* pArg2);   // 0x000000014097E390
void sub_000000014097E400(Object_14097E400* pArg1, void* pArg2);   // 0x000000014097E400
void sub_000000014097E470(Object_14097E470* pArg1, void* pArg2);   // 0x000000014097E470
void sub_000000014097E5C0(Object_14097E5C0* pArg1, void* pArg2);   // 0x000000014097E5C0
void sub_000000014097E640(Object_14097E640* pArg1, void* pArg2);   // 0x000000014097E640
void sub_000000014097E6B0(Object_14097E6B0* pArg1, void* pArg2);   // 0x000000014097E6B0
void sub_000000014097E790(Object_14097E790* pArg1, void* pArg2);   // 0x000000014097E790
void sub_000000014097E800(Object_14097E800* pArg1, void* pArg2);   // 0x000000014097E800
void sub_000000014097E880(Object_14097E880* pArg1, void* pArg2);   // 0x000000014097E880
void sub_000000014097E960(Object_14097E960* pArg1, void* pArg2);   // 0x000000014097E960
void sub_000000014097EA50(Object_14097EA50* pArg1, Object_14097EA50* pArg2);   // 0x000000014097EA50
void sub_000000014097EAC0(Object_14097EAC0* pArg1, void* pArg2);   // 0x000000014097EAC0
void sub_0000000140980300(Object_140980300* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140980300
void sub_0000000140980780(Object_140980780* pArg1, Object_140980780* pArg2, unsigned char nArg3);   // 0x0000000140980780
void sub_0000000140980810(Object_140980810* pArg1, Object_140980810* pArg2, unsigned char nArg3);   // 0x0000000140980810
void sub_0000000140980840(Object_140980840* pArg1, Object_140980840* pArg2, unsigned char nArg3);   // 0x0000000140980840
void sub_00000001409808D0(Object_1409808D0* pArg1, Object_1409808D0* pArg2, unsigned char nArg3);   // 0x00000001409808D0
void sub_0000000140980900(Object_140980900* pArg1, Object_140980900* pArg2, unsigned char nArg3);   // 0x0000000140980900
void sub_0000000140980930(Object_140980930* pArg1, Object_140980930* pArg2, unsigned char nArg3);   // 0x0000000140980930
void sub_0000000140980990(Object_140980990* pArg1, Object_140980990* pArg2, unsigned char nArg3);   // 0x0000000140980990
void sub_0000000140980A50(Object_140980A50* pArg1, Object_140980A50* pArg2, unsigned char nArg3);   // 0x0000000140980A50
void sub_0000000140980A80(Object_140980A80* pArg1, Object_140980A80* pArg2, unsigned char nArg3);   // 0x0000000140980A80
void sub_0000000140980AB0(Object_140980AB0* pArg1, Object_140980AB0* pArg2, unsigned char nArg3);   // 0x0000000140980AB0
void sub_0000000140980AE0(Object_140980AE0* pArg1, Object_140980AE0* pArg2, unsigned char nArg3);   // 0x0000000140980AE0
void* sub_0000000140980B40(void* pArg1, void* pArg2, Object_140980B40* pArg3, unsigned char nArg4);   // 0x0000000140980B40
void* sub_0000000140980C60(void* pArg1, void* pArg2, Object_140980C60* pArg3, unsigned char nArg4);   // 0x0000000140980C60
void* sub_0000000140980CF0(void* pArg1, void* pArg2, Object_140980CF0* pArg3, unsigned char nArg4);   // 0x0000000140980CF0
void* sub_0000000140980D80(void* pArg1, void* pArg2, Object_140980D80* pArg3, unsigned char nArg4);   // 0x0000000140980D80
void* sub_0000000140980F30(void* pArg1, void* pArg2, Object_140980F30* pArg3, unsigned char nArg4);   // 0x0000000140980F30
void* sub_0000000140980FC0(void* pArg1, void* pArg2, Object_140980FC0* pArg3, unsigned char nArg4);   // 0x0000000140980FC0
void* sub_0000000140981050(void* pArg1, void* pArg2, Object_140981050* pArg3, unsigned char nArg4);   // 0x0000000140981050
void* sub_0000000140981170(void* pArg1, void* pArg2, Object_140981170* pArg3, unsigned char nArg4);   // 0x0000000140981170
void* sub_0000000140981290(void* pArg1, void* pArg2, Object_140981290* pArg3, unsigned char nArg4);   // 0x0000000140981290
void* sub_00000001409813B0(void* pArg1, void* pArg2, Object_1409813B0* pArg3, unsigned char nArg4);   // 0x00000001409813B0
void* sub_0000000140981440(void* pArg1, void* pArg2, Object_140981440* pArg3, unsigned char nArg4);   // 0x0000000140981440
void* sub_00000001409814D0(void* pArg1, void* pArg2, Object_1409814D0* pArg3, unsigned char nArg4);   // 0x00000001409814D0
void* sub_0000000140981560(void* pArg1, void* pArg2, Object_140981560* pArg3, unsigned char nArg4);   // 0x0000000140981560
void* sub_0000000140981750(Object_140981750_1* pArg1, Object_140981750_1* pArg2, Object_140981750* pArg3, unsigned char nArg4);   // 0x0000000140981750
void* sub_0000000140981800(Object_140981800_1* pArg1, void* pArg2, Object_140981800* pArg3, unsigned char nArg4);   // 0x0000000140981800
void* sub_0000000140981970(Object_140981970_1* pArg1, void* pArg2, Object_140981970* pArg3, unsigned char nArg4);   // 0x0000000140981970
void* sub_00000001409819F0(Object_1409819F0_1* pArg1, void* pArg2, Object_1409819F0* pArg3, unsigned char nArg4);   // 0x00000001409819F0
void* sub_0000000140981BF0(Object_140981BF0_1* pArg1, void* pArg2, Object_140981BF0* pArg3, unsigned char nArg4);   // 0x0000000140981BF0
void* sub_0000000140981C70(Object_140981C70_1* pArg1, void* pArg2, Object_140981C70* pArg3, unsigned char nArg4);   // 0x0000000140981C70
void* sub_0000000140981D70(Object_140981D70_1* pArg1, void* pArg2, Object_140981D70* pArg3, unsigned char nArg4);   // 0x0000000140981D70
void* sub_0000000140981F70(Object_140981F70_1* pArg1, void* pArg2, Object_140981F70* pArg3, unsigned char nArg4);   // 0x0000000140981F70
void* sub_0000000140981FF0(Object_140981FF0_1* pArg1, void* pArg2, Object_140981FF0* pArg3, unsigned char nArg4);   // 0x0000000140981FF0
void* sub_00000001409820F0(Object_1409820F0_1* pArg1, void* pArg2, Object_1409820F0* pArg3, unsigned char nArg4);   // 0x00000001409820F0
void* sub_0000000140982170(Object_140982170_1* pArg1, void* pArg2, Object_140982170* pArg3, unsigned char nArg4);   // 0x0000000140982170
void* sub_0000000140982870(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x0000000140982870
void* sub_00000001409828D0(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x00000001409828D0
void* sub_0000000140982930(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x0000000140982930
void* sub_0000000140982990(short* pArg1, short* pArg2, long long nArg3);   // 0x0000000140982990
void* sub_0000000140983C10(Object_140983C10* pArg1, void* pArg2);   // 0x0000000140983C10
void sub_0000000140984050(void* pArg1, Object_140984050* pArg2, void* pArg3);   // 0x0000000140984050
void* sub_00000001409848B0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001409848B0
void* sub_00000001409849A0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001409849A0
void* sub_0000000140984A10(Object_140984A10* pArg1, Object_140984A10* pArg2, Object_140984A10_1* pArg3);   // 0x0000000140984A10
void* sub_0000000140984A90(Object_140984A90* pArg1, Object_140984A90* pArg2, Object_140984A90_1* pArg3);   // 0x0000000140984A90
void* sub_0000000140984C10(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140984C10
void* sub_0000000140984C90(Object_140984C90* pArg1, Object_140984C90* pArg2, Object_140984C90_1* pArg3);   // 0x0000000140984C90
void* sub_0000000140984D10(Object_140984D10* pArg1, Object_140984D10* pArg2, Object_140984D10_1* pArg3);   // 0x0000000140984D10
void* sub_0000000140984E10(Object_140984E10* pArg1, Object_140984E10* pArg2, Object_140984E10_1* pArg3);   // 0x0000000140984E10
void* sub_0000000140984F10(Object_140984F10* pArg1, Object_140984F10* pArg2, Object_140984F10_1* pArg3);   // 0x0000000140984F10
void* sub_0000000140985010(Object_140985010* pArg1, Object_140985010* pArg2, Object_140985010_1* pArg3);   // 0x0000000140985010
void* sub_0000000140985110(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140985110
void* sub_0000000140985190(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140985190
unsigned short sub_0000000140985210(unsigned int nArg1);   // 0x0000000140985210
int sub_00000001409852A0(short* pArg1);   // 0x00000001409852A0
void* sub_00000001409852E0(void** pArg1, Object_14098DE30* pArg2, Object_14098DE30* pArg3, void* pArg4, void* pArg5);   // 0x00000001409852E0
void* sub_00000001409853B0(void** pArg1, Object_14098DB60* pArg2, Object_14098DB60* pArg3, void* pArg4, void* pArg5);   // 0x00000001409853B0
void* sub_0000000140985480(void** pArg1, Object_14098D780* pArg2, Object_14098D780* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985480
void* sub_0000000140985550(void** pArg1, Object_14098CAC0* pArg2, Object_14098CAC0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985550
void* sub_0000000140985660(void** pArg1, Object_14098E5F0* pArg2, Object_14098E5F0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985660
void* sub_0000000140985920(void** pArg1, Object_14098E050* pArg2, Object_14098E050* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985920
void* sub_0000000140985A30(void** pArg1, Object_14098F810* pArg2, Object_14098F810* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985A30
void* sub_0000000140985B40(void** pArg1, Object_14098DB20* pArg2, Object_14098DB20* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985B40
void* sub_0000000140985D30(void** pArg1, Object_14098F950* pArg2, Object_14098F950* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985D30
void* sub_0000000140985F20(void** pArg1, Object_14098E4E0* pArg2, Object_14098E4E0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140985F20
void* sub_0000000140986140(void** pArg1, Object_14098E400* pArg2, Object_14098E400* pArg3, void* pArg4, void* pArg5);   // 0x0000000140986140
void* sub_0000000140986250(Object_140986250_2* pArg1, Object_140986250* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140986250
void* sub_0000000140986360(void** pArg1, Object_14098D710* pArg2, Object_14098D710* pArg3, void* pArg4, void* pArg5);   // 0x0000000140986360
void* sub_00000001409864F0(void** pArg1, Object_14098DE70* pArg2, Object_14098DE70* pArg3, void* pArg4, void* pArg5);   // 0x00000001409864F0
void* sub_0000000140989FE0(Object_140989FE0* pArg1, Object_140989FE0_1* pArg2);   // 0x0000000140989FE0
void* sub_000000014098A050(Object_14098A050* pArg1, void* pArg2, void* pArg3);   // 0x000000014098A050
void* sub_000000014098A0D0(Object_14098A0D0* pArg1);   // 0x000000014098A0D0
void* sub_000000014098A110(Object_14098A110* pArg1);   // 0x000000014098A110
void* sub_000000014098A170(Object_14098A170* pArg1);   // 0x000000014098A170
void* sub_000000014098A1F0(Object_14098A1F0* pArg1);   // 0x000000014098A1F0
void* D2Value140ABEA40Strc(Object_14098A210_1* pArg1, void* pArg2);   // 0x000000014098A210
float sub_000000014098AAA0(Object_14098AAA0* pArg1);   // 0x000000014098AAA0
void* sub_000000014098BA20(void*, void*);   // 0x000000014098BA20
int sub_000000014098BA90(void*, void*);   // 0x000000014098BA90
int sub_000000014098BC50(void*, void*);   // 0x000000014098BC50
void* sub_000000014098C3F0(Object_14098C3F0** pArg1);   // 0x000000014098C3F0
void* sub_000000014098C480(Object_14098C480** pArg1);   // 0x000000014098C480
void* sub_000000014098C4B0(Object_14098C4B0** pArg1);   // 0x000000014098C4B0
void* sub_000000014098C540(Object_14098C540** pArg1);   // 0x000000014098C540
void* sub_000000014098C570(Object_14098C570** pArg1);   // 0x000000014098C570
void* sub_000000014098C5A0(Object_14098C5A0** pArg1);   // 0x000000014098C5A0
void* sub_000000014098C660(Object_14098C660** pArg1);   // 0x000000014098C660
void* sub_000000014098C6C0(Object_14098C6C0** pArg1);   // 0x000000014098C6C0
void* sub_000000014098C6F0(Object_14098C6F0** pArg1);   // 0x000000014098C6F0
void* sub_000000014098C720(Object_14098C720** pArg1);   // 0x000000014098C720
void* sub_000000014098C750(Object_14098C750** pArg1);   // 0x000000014098C750
void* sub_000000014098CAC0(void* pArg1, Object_14098CAC0* pArg2, Object_14098CAC0* pArg3);   // 0x000000014098CAC0
void* sub_000000014098D710(void* pArg1, Object_14098D710* pArg2, Object_14098D710* pArg3);   // 0x000000014098D710
void* sub_000000014098D780(void* pArg1, Object_14098D780* pArg2, Object_14098D780* pArg3);   // 0x000000014098D780
void* sub_000000014098DB20(void* pArg1, Object_14098DB20* pArg2, Object_14098DB20* pArg3);   // 0x000000014098DB20
void* sub_000000014098DB60(void*, Object_14098DB60*, Object_14098DB60*);   // 0x000000014098DB60
void* sub_000000014098DE30(void* pArg1, Object_14098DE30* pArg2, Object_14098DE30* pArg3);   // 0x000000014098DE30
void* sub_000000014098DE70(void* pArg1, Object_14098DE70* pArg2, Object_14098DE70* pArg3);   // 0x000000014098DE70
void* sub_000000014098E050(void* pArg1, Object_14098E050* pArg2, Object_14098E050* pArg3);   // 0x000000014098E050
void* sub_000000014098E400(void* pArg1, Object_14098E400* pArg2, Object_14098E400* pArg3);   // 0x000000014098E400
void* sub_000000014098E4E0(void* pArg1, Object_14098E4E0* pArg2, Object_14098E4E0* pArg3);   // 0x000000014098E4E0
void* sub_000000014098E5F0(void* pArg1, Object_14098E5F0* pArg2, Object_14098E5F0* pArg3);   // 0x000000014098E5F0
void* sub_000000014098F810(void* pArg1, Object_14098F810* pArg2, Object_14098F810* pArg3);   // 0x000000014098F810
void* sub_000000014098F950(void* pArg1, Object_14098F950* pArg2, Object_14098F950* pArg3);   // 0x000000014098F950

// LvlTbls.cpp
const TerrorZoneLevelGroupTxt* sub_00000001409AF0D0(unsigned char ver, int eLevelGroup);   // 0x00000001409AF0D0
void* DATATBLS_GetLevelsTxtRecord(unsigned char nArg1, int nArg2);   // 0x00000001409AF180
void* sub_00000001409AF230(unsigned char nArg1);   // 0x00000001409AF230
unsigned char sub_00000001409AF270(unsigned char ver, int eLevelId);   // 0x00000001409AF270
unsigned char sub_00000001409AF320(unsigned char ver, int eLevelId);   // 0x00000001409AF320
unsigned char sub_00000001409AF3D0(unsigned char ver, int eLevelId);   // 0x00000001409AF3D0
int sub_00000001409AF480(unsigned char nArg1, int nArg2, unsigned char bDifficultyLevel, int nArg4);   // 0x00000001409AF480
int sub_00000001409AF530(unsigned char nArg1, int nArg2, unsigned char nArg3);   // 0x00000001409AF530
void* sub_00000001409AF590(unsigned char nArg1, int nArg2, int nArg3, unsigned char* pArg4);   // 0x00000001409AF590
int sub_00000001409AF610(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409AF610
void* DATATBLS_GetLevelDefRecord(unsigned char ver, int eLevelId);   // 0x00000001409AF830
void* sub_00000001409AF8E0(unsigned char nArg1, int nArg2);   // 0x00000001409AF8E0
void* DATATBLS_GetLvlPrestTxtRecord(unsigned char nArg1, int nArg2);   // 0x00000001409AF930
void* sub_00000001409AFA00(unsigned char nArg1, int nArg2);   // 0x00000001409AFA00
void* sub_00000001409AFAC0(unsigned char nArg1, int nArg2, unsigned char nArg3);   // 0x00000001409AFAC0
void* sub_00000001409AFC20(unsigned char nArg1, int nArg2);   // 0x00000001409AFC20
void* sub_00000001409AFD00(unsigned char nArg1, int nType);   // 0x00000001409AFD00
void* sub_00000001409AFDA0(unsigned char nArg1);   // 0x00000001409AFDA0
void sub_00000001409AFE00(unsigned char nArg1);   // 0x00000001409AFE00
void sub_00000001409B0140(unsigned char nArg1);   // 0x00000001409B0140
void sub_00000001409B01A0(unsigned char nArg1);   // 0x00000001409B01A0
void sub_00000001409B29C0(unsigned char nArg1);   // 0x00000001409B29C0
void DATATBLS_LoadLevelDefsBin(unsigned char nArg1);   // 0x00000001409B2A20
void sub_00000001409B3510(unsigned char nArg1);   // 0x00000001409B3510
void DATATBLS_LoadLevelTypesTxt(unsigned char nArg1);   // 0x00000001409B3580
void sub_00000001409B3EC0(unsigned char nArg1);   // 0x00000001409B3EC0
void sub_00000001409B3F10(unsigned char nArg1, unsigned char nArg2);   // 0x00000001409B3F10
void sub_00000001409B4700(unsigned char nArg1);   // 0x00000001409B4700
void sub_00000001409B4810(unsigned char nArg1);   // 0x00000001409B4810
void sub_00000001409B4C50(unsigned char nArg1);   // 0x00000001409B4C50
void DATATBLS_LoadLvlMazeTxt(unsigned char nArg1);   // 0x00000001409B4CA0
void sub_00000001409B4F00(unsigned char nArg1);   // 0x00000001409B4F00
void DATATBLS_LoadLvlSubTxt(unsigned char nArg1);   // 0x00000001409B4F50
void sub_00000001409B58F0(unsigned char nArg1);   // 0x00000001409B58F0
void sub_00000001409B5A50(unsigned char nArg1);   // 0x00000001409B5A50
void sub_00000001409B5C60(unsigned char nArg1);   // 0x00000001409B5C60
void DATATBLS_LoadAutomapTxt(unsigned char nArg1);   // 0x00000001409B5CB0
void sub_00000001409B62A0(unsigned char nArg1);   // 0x00000001409B62A0
void* sub_00000001409B63F0(unsigned char nArg1, int* pArg2);   // 0x00000001409B63F0
long long sub_00000001409B9E50(void* pArg1, void* pArg2);   // 0x00000001409B9E50
long long sub_00000001409B9EB0(void* pArg1, void* pArg2);   // 0x00000001409B9EB0
long long sub_00000001409B9F10(void* pArg1, void* pArg2);   // 0x00000001409B9F10
long long sub_00000001409B9F70(void* pArg1, void* pArg2);   // 0x00000001409B9F70
long long sub_00000001409B9FD0(void* pArg1, void* pArg2);   // 0x00000001409B9FD0
long long sub_00000001409BA030(void* pArg1, void* pArg2);   // 0x00000001409BA030
long long sub_00000001409BA090(void* pArg1, void* pArg2);   // 0x00000001409BA090
long long sub_00000001409BA0F0(void* pArg1, void* pArg2);   // 0x00000001409BA0F0
void* sub_00000001409BB960(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BB960
void* sub_00000001409BBC10(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BBC10
void* sub_00000001409BBEC0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BBEC0
void* sub_00000001409BC170(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BC170
void* sub_00000001409BC420(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BC420
void* sub_00000001409BC6D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BC6D0
void* sub_00000001409BC910(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BC910
void* sub_00000001409BCBF0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001409BCBF0
void sub_00000001409BDA30(Object_1409BDA30* pArg1, void* pArg2);   // 0x00000001409BDA30
void sub_00000001409BDB90(Object_1409BDB90* pArg1, void* pArg2);   // 0x00000001409BDB90
void sub_00000001409BDC00(Object_1409BDC00* pArg1, void* pArg2);   // 0x00000001409BDC00
void sub_00000001409BDC70(Object_1409BDC70* pArg1, void* pArg2);   // 0x00000001409BDC70
void sub_00000001409BDCE0(Object_1409BDCE0* pArg1, Object_1409BDCE0* pArg2);   // 0x00000001409BDCE0
void sub_00000001409BDD50(Object_1409BDD50* pArg1, Object_1409BDD50* pArg2);   // 0x00000001409BDD50
void sub_00000001409BDDC0(Object_1409BDDC0* pArg1, void* pArg2);   // 0x00000001409BDDC0
void sub_00000001409BDE40(Object_1409BDE40* pArg1, Object_1409BDE40* pArg2);   // 0x00000001409BDE40
void sub_00000001409BDEB0(Object_1409BDEB0* pArg1, Object_1409BDEB0* pArg2);   // 0x00000001409BDEB0
void sub_00000001409BDF20(Object_1409BDF20* pArg1, void* pArg2);   // 0x00000001409BDF20
void* sub_00000001409BEA40(void* pArg1, void* pArg2);   // 0x00000001409BEA40
void sub_00000001409BED30(Object_1409BED30* pArg1, Object_1409BED30* pArg2, unsigned char nArg3);   // 0x00000001409BED30
void sub_00000001409BED60(Object_1409BED60* pArg1, Object_1409BED60* pArg2, unsigned char nArg3);   // 0x00000001409BED60
void sub_00000001409BEDC0(Object_1409BEDC0* pArg1, Object_1409BEDC0* pArg2, unsigned char nArg3);   // 0x00000001409BEDC0
void sub_00000001409BEDF0(Object_1409BEDF0* pArg1, Object_1409BEDF0* pArg2, unsigned char nArg3);   // 0x00000001409BEDF0
void sub_00000001409BEE20(Object_1409BEE20* pArg1, Object_1409BEE20* pArg2, unsigned char nArg3);   // 0x00000001409BEE20
void sub_00000001409BEE50(Object_1409BEE50* pArg1, Object_1409BEE50* pArg2, unsigned char nArg3);   // 0x00000001409BEE50
void sub_00000001409BEE80(Object_1409BEE80* pArg1, Object_1409BEE80* pArg2, unsigned char nArg3);   // 0x00000001409BEE80
void sub_00000001409BEEB0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001409BEEB0
void* sub_00000001409BEFA0(void* pArg1, void* pArg2, Object_1409BEFA0* pArg3, unsigned char nArg4);   // 0x00000001409BEFA0
void* sub_00000001409BF030(void* pArg1, void* pArg2, Object_1409BF030* pArg3, unsigned char nArg4);   // 0x00000001409BF030
void* sub_00000001409BF0C0(void* pArg1, void* pArg2, Object_1409BF0C0* pArg3, unsigned char nArg4);   // 0x00000001409BF0C0
void* sub_00000001409BF150(void* pArg1, void* pArg2, Object_1409BF150* pArg3, unsigned char nArg4);   // 0x00000001409BF150
void* sub_00000001409BF1E0(void* pArg1, void* pArg2, Object_1409BF1E0* pArg3, unsigned char nArg4);   // 0x00000001409BF1E0
void* sub_00000001409BF270(void* pArg1, void* pArg2, Object_1409BF270* pArg3, unsigned char nArg4);   // 0x00000001409BF270
void* sub_00000001409BF300(void* pArg1, void* pArg2, Object_1409BF300* pArg3, unsigned char nArg4);   // 0x00000001409BF300
void* sub_00000001409BF390(void* pArg1, void* pArg2, Object_1409BF390* pArg3, unsigned char nArg4);   // 0x00000001409BF390
void* sub_00000001409BF590(Object_1409BF590_1* pArg1, void* pArg2, Object_1409BF590* pArg3, unsigned char nArg4);   // 0x00000001409BF590
void* sub_00000001409BF610(Object_1409BF610_1* pArg1, void* pArg2, Object_1409BF610* pArg3, unsigned char nArg4);   // 0x00000001409BF610
void* sub_00000001409BF710(Object_1409BF710_1* pArg1, void* pArg2, Object_1409BF710* pArg3, unsigned char nArg4);   // 0x00000001409BF710
void* sub_00000001409BF790(Object_1409BF790_1* pArg1, void* pArg2, Object_1409BF790* pArg3, unsigned char nArg4);   // 0x00000001409BF790
void* sub_00000001409BF810(Object_1409BF810_1* pArg1, void* pArg2, Object_1409BF810* pArg3, unsigned char nArg4);   // 0x00000001409BF810
void* sub_00000001409BF890(Object_1409BF890_1* pArg1, void* pArg2, Object_1409BF890* pArg3, unsigned char nArg4);   // 0x00000001409BF890
void* sub_00000001409BF910(Object_1409BF910_1* pArg1, void* pArg2, Object_1409BF910* pArg3, unsigned char nArg4);   // 0x00000001409BF910
void* sub_00000001409BF990(Object_1409BF990_1* pArg1, void* pArg2, Object_1409BF990* pArg3, unsigned char nArg4);   // 0x00000001409BF990
void* sub_00000001409BFA10(Object_1409BFA10_1* pArg1, void* pArg2, Object_1409BFA10* pArg3, unsigned char nArg4);   // 0x00000001409BFA10
void* sub_00000001409C07F0(Object_1409C07F0* pArg1);   // 0x00000001409C07F0
void* sub_00000001409C0E30(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001409C0E30
void* sub_00000001409C0EB0(Object_1409C0EB0* pArg1, Object_1409C0EB0* pArg2, Object_1409C0EB0_1* pArg3);   // 0x00000001409C0EB0
void* sub_00000001409C0FB0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001409C0FB0
void* sub_00000001409C1030(Object_1409C1030* pArg1, Object_1409C1030* pArg2, Object_1409C1030_1* pArg3);   // 0x00000001409C1030
void* sub_00000001409C10B0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001409C10B0
void* sub_00000001409C1130(Object_1409C1130* pArg1, Object_1409C1130* pArg2, Object_1409C1130_1* pArg3);   // 0x00000001409C1130
void* sub_00000001409C11B0(Object_1409C11B0* pArg1, Object_1409C11B0* pArg2, Object_1409C11B0_1* pArg3);   // 0x00000001409C11B0
void* sub_00000001409C1230(Object_1409C1230* pArg1, Object_1409C1230* pArg2, Object_1409C1230_1* pArg3);   // 0x00000001409C1230
void* sub_00000001409C1400(Object_1409C1400_1* pArg1, Object_1409C1400_1* pArg2, Object_1409C1400* pArg3, unsigned char nArg4);   // 0x00000001409C1400
void* sub_00000001409C15A0(void** pArg1, Object_1409C61E0* pArg2, Object_1409C61E0* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C15A0
void* sub_00000001409C16B0(void** pArg1, Object_1409C7090* pArg2, Object_1409C7090* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C16B0
void* sub_00000001409C17C0(void** pArg1, Object_1409C5580* pArg2, Object_1409C5580* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C17C0
void* sub_00000001409C1890(void** pArg1, Object_1409C5B20* pArg2, Object_1409C5B20* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C1890
void* sub_00000001409C19A0(void** pArg1, Object_1409C56E0* pArg2, Object_1409C56E0* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C19A0
void* sub_00000001409C1AB0(Object_1409C1AB0_2* pArg1, Object_1409C1AB0* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C1AB0
void* sub_00000001409C1B60(void** pArg1, Object_1409C1B60* pArg2, Object_1409C1B60* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C1B60
void* sub_00000001409C1C70(void** pArg1, Object_1409C74E0* pArg2, Object_1409C74E0* pArg3, void* pArg4, void* pArg5);   // 0x00000001409C1C70
void* sub_00000001409C3C30(Object_1409C3C30* pArg1, Object_1409C3C30_2* pArg2);   // 0x00000001409C3C30
void* sub_00000001409C3C80(Object_1409C3C80* pArg1);   // 0x00000001409C3C80
void* sub_00000001409C3CD0(Object_1409C3CD0* pArg1);   // 0x00000001409C3CD0
void* sub_00000001409C3CF0(Object_1409C3CF0_1* pArg1, void* pArg2);   // 0x00000001409C3CF0
void* sub_00000001409C4D70(Object_1409C4D70*, unsigned long long);   // 0x00000001409C4D70
void* sub_00000001409C4E50(void*, void*);   // 0x00000001409C4E50
void* sub_00000001409C4EC0(void*, void*);   // 0x00000001409C4EC0
void* sub_00000001409C4FA0(void*, void*);   // 0x00000001409C4FA0
void* sub_00000001409C5360(Object_1409C5360** pArg1);   // 0x00000001409C5360
void* sub_00000001409C5390(Object_1409C5390** pArg1);   // 0x00000001409C5390
void* sub_00000001409C53C0(Object_1409C53C0** pArg1);   // 0x00000001409C53C0
void* sub_00000001409C53F0(Object_1409C53F0** pArg1);   // 0x00000001409C53F0
void* sub_00000001409C5420(Object_1409C5420** pArg1);   // 0x00000001409C5420
void* sub_00000001409C5450(Object_1409C5450** pArg1);   // 0x00000001409C5450
void* sub_00000001409C5480(Object_1409C5480** pArg1);   // 0x00000001409C5480
void* sub_00000001409C54B0(Object_1409C54B0** pArg1);   // 0x00000001409C54B0
void* sub_00000001409C5580(void* pArg1, Object_1409C5580* pArg2, Object_1409C5580* pArg3);   // 0x00000001409C5580
void* sub_00000001409C56E0(void* pArg1, Object_1409C56E0* pArg2, Object_1409C56E0* pArg3);   // 0x00000001409C56E0
void* sub_00000001409C5B20(void* pArg1, Object_1409C5B20* pArg2, Object_1409C5B20* pArg3);   // 0x00000001409C5B20
void* sub_00000001409C61E0(void* pArg1, Object_1409C61E0* pArg2, Object_1409C61E0* pArg3);   // 0x00000001409C61E0
void* sub_00000001409C7090(void* pArg1, Object_1409C7090* pArg2, Object_1409C7090* pArg3);   // 0x00000001409C7090
void* sub_00000001409C71A0(void* pArg1, Object_1409C71A0* pArg2, Object_1409C71A0* pArg3);   // 0x00000001409C71A0
void* sub_00000001409C74E0(void* pArg1, Object_1409C74E0* pArg2, Object_1409C74E0* pArg3);   // 0x00000001409C74E0
int DataTablesGetNumLevelGroups(unsigned char nArg1);   // 0x00000001409C8200
void sub_00000001409C8CC0(Array_1409C8CC0* pThis, Array_1409C8CC0* pOther);   // 0x00000001409C8CC0
void sub_00000001409C8EA0(Array_1409C8EA0* pThis, Array_1409C8EA0* pOther);   // 0x00000001409C8EA0
void sub_00000001409C9080(Array_1409C9080* pThis, Array_1409C9080* pOther);   // 0x00000001409C9080
void sub_00000001409C9260(Array_1409C9260* pThis, Array_1409C9260* pOther);   // 0x00000001409C9260
void sub_00000001409C9440(Array_1409C9440* pThis, Array_1409C9440* pOther);   // 0x00000001409C9440
void sub_00000001409C9800(Array_1409C9800* pThis, Array_1409C9800* pOther);   // 0x00000001409C9800
void sub_00000001409C99E0(Array_1409C99E0* pThis, Array_1409C99E0* pOther);   // 0x00000001409C99E0
void sub_00000001409CB440(Object_1409CB440* pArg1, void* pArg2);   // 0x00000001409CB440
void sub_00000001409CB4E0(Object_1409CB4E0* pArg1, void* pArg2);   // 0x00000001409CB4E0
void sub_00000001409CB610(Object_1409CB610* pArg1, void* pArg2);   // 0x00000001409CB610
void sub_00000001409CB6B0(Object_1409CB6B0* pArg1, void* pArg2);   // 0x00000001409CB6B0
void sub_00000001409CB7E0(Object_1409CB7E0* pArg1, void* pArg2);   // 0x00000001409CB7E0
void sub_00000001409CB880(Object_1409CB880* pArg1, void* pArg2);   // 0x00000001409CB880
void sub_00000001409CB920(Object_1409CB920* pArg1, void* pArg2);   // 0x00000001409CB920
void sub_00000001409CBC00(void* pArg1, void* pArg2);   // 0x00000001409CBC00
void sub_00000001409CBC60(void* pArg1, void* pArg2);   // 0x00000001409CBC60
void sub_00000001409CBD20(void* pArg1, void* pArg2);   // 0x00000001409CBD20
void sub_00000001409CBD80(void* pArg1, void* pArg2);   // 0x00000001409CBD80
void sub_00000001409CBEA0(void* pArg1, void* pArg2);   // 0x00000001409CBEA0
void sub_00000001409CBF00(void* pArg1, void* pArg2);   // 0x00000001409CBF00
void sub_00000001409CC340(void*);   // 0x00000001409CC340
void sub_00000001409CC3A0(void*);   // 0x00000001409CC3A0
void sub_00000001409CC460(void*);   // 0x00000001409CC460
void sub_00000001409CC4C0(void*);   // 0x00000001409CC4C0
void sub_00000001409CC520(void*);   // 0x00000001409CC520
void sub_00000001409CC580(void*);   // 0x00000001409CC580
void sub_00000001409CC5E0(void*);   // 0x00000001409CC5E0
void* sub_00000001409CCA30(Object_1409CCA30_1* pArg1);   // 0x00000001409CCA30
void* sub_00000001409CCA60(Object_1409CCA60_1* pArg1);   // 0x00000001409CCA60
void* sub_00000001409CCAB0(Object_1409CCAB0_1* pArg1);   // 0x00000001409CCAB0
void* sub_00000001409CCB00(Object_1409CCB00_1* pArg1);   // 0x00000001409CCB00
void* sub_00000001409CCB30(Object_1409CCB30_1* pArg1);   // 0x00000001409CCB30
void* sub_00000001409CCE50(Object_1409CCE50_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409CCE50
void* sub_00000001409CCF50(Object_1409CCF50_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409CCF50
void* sub_00000001409CD140(Object_1409CD140_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409CD140
void* sub_00000001409CD240(Object_1409CD240_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409CD240
void* sub_00000001409CD340(Object_1409CD340_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409CD340
void* sub_00000001409CD430(Object_1409CD430_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409CD430
void* sub_00000001409CD520(Object_1409CD520_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409CD520
void* sub_00000001409CD860(void* pArg1);   // 0x00000001409CD860
void* sub_00000001409CD880(void* pArg1);   // 0x00000001409CD880
void* sub_00000001409CD8C0(void* pArg1);   // 0x00000001409CD8C0
void* sub_00000001409CD8E0(void* pArg1);   // 0x00000001409CD8E0
void* sub_00000001409CD920(void* pArg1);   // 0x00000001409CD920
void* sub_00000001409CD940(void* pArg1);   // 0x00000001409CD940
void* sub_00000001409CD960(void* pArg1);   // 0x00000001409CD960
void sub_00000001409CDB30(Object_1409CDB30* pArg1, void* pArg2);   // 0x00000001409CDB30
void sub_00000001409CDCA0(Object_1409CDCA0* pArg1, void* pArg2);   // 0x00000001409CDCA0
void sub_00000001409CDE10(Object_1409CDE10* pArg1, void* pArg2);   // 0x00000001409CDE10
void sub_00000001409CDF80(Object_1409CDF80* pArg1, void* pArg2);   // 0x00000001409CDF80
void sub_00000001409CE0F0(Object_1409CE0F0* pArg1, void* pArg2);   // 0x00000001409CE0F0
void sub_00000001409CE3D0(Object_1409CE3D0* pArg1, void* pArg2);   // 0x00000001409CE3D0

// MissileTbls.cpp
unsigned char sub_0000000140B02020(unsigned char nArg1);   // 0x0000000140B02020
void sub_0000000140B045E0(unsigned char nArg1);   // 0x0000000140B045E0
void sub_0000000140B05F70(Object_140B05F70* pArg1, void* pArg2);   // 0x0000000140B05F70

// MonsterTbls.cpp
void* sub_0000000140A8CB10(unsigned char nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140A8CB10
void* DATATBLS_GetHirelingTxtByNameId(unsigned char nArg1, int nArg2, unsigned short nArg3);   // 0x0000000140A8CCA0
void* sub_0000000140A8CDB0(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140A8CDB0
void* sub_0000000140A8CEA0(unsigned char nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140A8CEA0
void* sub_0000000140A8CFB0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, Object_140A8CFB0* pArg5);   // 0x0000000140A8CFB0
void* sub_0000000140A8D100(unsigned char nArg1, int nArg2);   // 0x0000000140A8D100
void* sub_0000000140A8D180(unsigned char nArg1, int nArg2);   // 0x0000000140A8D180
void sub_0000000140A8D220(unsigned char nArg1, int nArg2, unsigned int nArg3);   // 0x0000000140A8D220
int sub_0000000140A8D2E0(unsigned char nArg1, int nArg2);   // 0x0000000140A8D2E0
void* sub_0000000140A8D360(unsigned char nArg1, int nArg2);   // 0x0000000140A8D360
void* sub_0000000140A8D3C0(unsigned char nArg1, short nArg2);   // 0x0000000140A8D3C0
int DATATBLS_GetMonsterChainInfo(unsigned char nArg1, int nArg2, int* pArg3, int* pArg4);   // 0x0000000140A8D450
void* DATATBLS_GetMonSoundsTxtRecordFromSoundId(unsigned char nArg1, int nArg2);   // 0x0000000140A8D580
void* DATATBLS_GetMonSoundsTxtRecordFromMonsterId(unsigned char nArg1, int nArg2);   // 0x0000000140A8D600
void* sub_0000000140A8D6D0(unsigned char nArg1, int nArg2, Object_140A8D6D0_1* pArg3);   // 0x0000000140A8D6D0
int sub_0000000140A8D7B0(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140A8D7B0
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_140A8D820_1* pArg7, int nArg8);   // 0x0000000140A8D820
void* sub_0000000140A8E730(unsigned char nArg1, int nArg2);   // 0x0000000140A8E730
void* sub_0000000140A8E7B0(unsigned char nArg1, void* pArg2);   // 0x0000000140A8E7B0
void* sub_0000000140A8E830(unsigned char nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140A8E830
void* sub_0000000140A8EAC0(unsigned char nArg1, unsigned short nArg2, int nArg3);   // 0x0000000140A8EAC0
int sub_0000000140A8EC10(unsigned char nArg1, short nArg2, void* pArg3);   // 0x0000000140A8EC10
unsigned short sub_0000000140A8EC30(unsigned char nArg1, void* pArg2);   // 0x0000000140A8EC30
unsigned short sub_0000000140A8EC60(unsigned char nArg1, void* pArg2);   // 0x0000000140A8EC60
unsigned short sub_0000000140A8EC90(unsigned char nArg1, void* pArg2);   // 0x0000000140A8EC90
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char nArg1, int nArg2);   // 0x0000000140A8ECC0
int sub_0000000140A8ED40(unsigned char nArg1);   // 0x0000000140A8ED40
void sub_0000000140A8ED80(unsigned char nArg1);   // 0x0000000140A8ED80
void sub_0000000140A8EEA0(unsigned char nArg1);   // 0x0000000140A8EEA0
void sub_0000000140A8EFA0(unsigned char nArg1);   // 0x0000000140A8EFA0
void sub_0000000140A8F3B0(unsigned char nArg1);   // 0x0000000140A8F3B0
void sub_0000000140A8F440(unsigned char nArg1);   // 0x0000000140A8F440
void sub_0000000140A8F850(unsigned char nArg1);   // 0x0000000140A8F850
int sub_0000000140A8F8A0(unsigned char nArg1);   // 0x0000000140A8F8A0
void* sub_0000000140A8F8E0(unsigned char nArg1, short nArg2);   // 0x0000000140A8F8E0
void* sub_0000000140A8F980(unsigned char nArg1, int nArg2);   // 0x0000000140A8F980
void* sub_0000000140A8FA20(void* pArg1);   // 0x0000000140A8FA20
void sub_0000000140A905C0(unsigned char nArg1, void* pArg2, Object_140A905C0* pArg3, int nArg4);   // 0x0000000140A905C0
void sub_0000000140A90740(unsigned char nArg1);   // 0x0000000140A90740
void sub_0000000140A94BD0(unsigned char nArg1);   // 0x0000000140A94BD0
void sub_0000000140A94C50(unsigned char nArg1, void* pArg2, int nArg3);   // 0x0000000140A94C50
void sub_0000000140A94D50(unsigned char nArg1);   // 0x0000000140A94D50
int sub_0000000140A94DD0(unsigned char nArg1, void* pArg2, int nArg3);   // 0x0000000140A94DD0
void* sub_0000000140A94EC0(unsigned char nArg1, void* pArg2);   // 0x0000000140A94EC0
void sub_0000000140A94F10(Object_140A94F10* pArg1, void* pArg2);   // 0x0000000140A94F10
void* DATATBLS_AddTreasureClassInfo(Object_140A94F90_1* pArg1);   // 0x0000000140A94F90
void DATATBLS_UpdateTreasureClassProbabilities(Object_140A95050_1* pArg1, Object_140A95050* pArg2, int nArg3, int nArg4);   // 0x0000000140A95050
void sub_0000000140A972F0(unsigned char nArg1);   // 0x0000000140A972F0
int sub_0000000140A97330();   // 0x0000000140A97330
void DATATBLS_LoadMonUModTxt(unsigned char nArg1);   // 0x0000000140A97370
void sub_0000000140A97830(unsigned char nArg1);   // 0x0000000140A97830
void DATATBLS_LoadSuperUniquesTxt(unsigned char nArg1);   // 0x0000000140A978B0
void sub_0000000140A98110(unsigned char nArg1);   // 0x0000000140A98110
void DATATBLS_LoadHirelingTxt(unsigned char nArg1);   // 0x0000000140A98180
void DATATBLS_UnloadHirelingTxt(unsigned char nArg1);   // 0x0000000140A99870
void DATATBLS_LoadNpcTxt(unsigned char nArg1);   // 0x0000000140A99920
int sub_0000000140A99E60();   // 0x0000000140A99E60
void sub_0000000140A99E80(unsigned char nArg1);   // 0x0000000140A99E80
void DATATBLS_LoadMonSoundsTxt(unsigned char nArg1);   // 0x0000000140A99ED0
void sub_0000000140A9A9E0(unsigned char nArg1);   // 0x0000000140A9A9E0
void DATATBLS_MonStats2CompositLinker(unsigned char nArg1, void* pArg2, Object_140A9AA40* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140A9AA40
void DATATBLS_LoadMonStats2Txt(unsigned char nArg1);   // 0x0000000140A9AC90
void sub_0000000140A9CB70(unsigned char nArg1);   // 0x0000000140A9CB70
int sub_0000000140A9CBD0(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140A9CBD0
void DATATBLS_LoadMonPropTxt(unsigned char nArg1);   // 0x0000000140A9CEE0
void sub_0000000140A9E5A0(unsigned char nArg1);   // 0x0000000140A9E5A0
void DATATBLS_LoadMonLvlTxt(unsigned char nArg1);   // 0x0000000140A9E600
void sub_0000000140A9EDD0(unsigned char nArg1);   // 0x0000000140A9EDD0
void sub_0000000140A9EE20(unsigned char nArg1, char* pArg2, Object_140A9EE20* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140A9EE20
void sub_0000000140A9EF80(unsigned char nArg1);   // 0x0000000140A9EF80
void sub_0000000140A9F2E0(unsigned char nArg1);   // 0x0000000140A9F2E0
void DATATBLS_LoadMonSeqTxt(unsigned char nArg1);   // 0x0000000140A9F3A0
void sub_0000000140A9F790(unsigned char nArg1);   // 0x0000000140A9F790
void DATATBLS_LoadMonEquipTxt(unsigned char nArg1);   // 0x0000000140A9F810
void sub_0000000140A9FE10(unsigned char nArg1);   // 0x0000000140A9FE10
void sub_0000000140A9FE60(unsigned char nArg1);   // 0x0000000140A9FE60
void sub_0000000140A9FEB0(unsigned char nArg1);   // 0x0000000140A9FEB0
void sub_0000000140AA0660(unsigned char nArg1);   // 0x0000000140AA0660
void sub_0000000140AA0AD0(unsigned char nArg1);   // 0x0000000140AA0AD0
long long sub_0000000140AA8C40(void* pArg1, void* pArg2);   // 0x0000000140AA8C40
long long sub_0000000140AA8D00(void* pArg1, void* pArg2);   // 0x0000000140AA8D00
long long sub_0000000140AA8D60(void* pArg1, void* pArg2);   // 0x0000000140AA8D60
long long sub_0000000140AA8E70(void* pArg1, void* pArg2);   // 0x0000000140AA8E70
long long sub_0000000140AA8F80(void* pArg1, void* pArg2);   // 0x0000000140AA8F80
long long sub_0000000140AA8FE0(void* pArg1, void* pArg2);   // 0x0000000140AA8FE0
long long sub_0000000140AA9040(void* pArg1, void* pArg2);   // 0x0000000140AA9040
long long sub_0000000140AA90A0(void* pArg1, void* pArg2);   // 0x0000000140AA90A0
long long sub_0000000140AA91B0(void* pArg1, void* pArg2);   // 0x0000000140AA91B0
long long sub_0000000140AA9210(void* pArg1, void* pArg2);   // 0x0000000140AA9210
long long sub_0000000140AA9320(void* pArg1, void* pArg2);   // 0x0000000140AA9320
void* sub_0000000140AA9380(Object_143777E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AA9380
void sub_0000000140AA9450(Object_140AA9450_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AA9450
void* sub_0000000140AAB540(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AAB540
void* sub_0000000140AABAA0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AABAA0
void* sub_0000000140AABD50(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AABD50
void* sub_0000000140AAC2B0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AAC2B0
void* sub_0000000140AACAC0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AACAC0
void* sub_0000000140AACD70(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AACD70
void* sub_0000000140AAD020(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AAD020
void* sub_0000000140AAD2D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AAD2D0
void* sub_0000000140AADAE0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AADAE0
void* sub_0000000140AADD90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AADD90
void* sub_0000000140AAE2F0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140AAE2F0
void sub_0000000140AAF610(Object_140AAF610* pArg1, void* pArg2);   // 0x0000000140AAF610
void sub_0000000140AAF680(Object_140AAF680* pArg1, void* pArg2);   // 0x0000000140AAF680
void sub_0000000140AAF6F0(Object_140AAF6F0* pArg1, void* pArg2);   // 0x0000000140AAF6F0
void sub_0000000140AAF770(Object_140AAF770* pArg1, Object_140AAF770* pArg2);   // 0x0000000140AAF770
void sub_0000000140AAF7E0(Object_140AAF7E0* pArg1, void* pArg2);   // 0x0000000140AAF7E0
void sub_0000000140AAF9B0(Object_140AAF9B0* pArg1, void* pArg2);   // 0x0000000140AAF9B0
void sub_0000000140AAFB00(Object_140AAFB00* pArg1, void* pArg2);   // 0x0000000140AAFB00
void sub_0000000140AAFBE0(Object_140AAFBE0* pArg1, Object_140AAFBE0* pArg2);   // 0x0000000140AAFBE0
void sub_0000000140AAFC50(Object_140AAFC50* pArg1, Object_140AAFC50* pArg2);   // 0x0000000140AAFC50
void sub_0000000140AAFCC0(Object_140AAFCC0* pArg1, Object_140AAFCC0* pArg2);   // 0x0000000140AAFCC0
void sub_0000000140AAFE10(Object_140AAFE10* pArg1, void* pArg2);   // 0x0000000140AAFE10
void sub_0000000140AAFE80(Object_140AAFE80* pArg1, void* pArg2);   // 0x0000000140AAFE80
void sub_0000000140AAFF00(Object_140AAFF00* pArg1, void* pArg2);   // 0x0000000140AAFF00
void sub_0000000140AAFFF0(Object_140AAFFF0* pArg1, void* pArg2);   // 0x0000000140AAFFF0
void sub_0000000140AB1D90(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140AB1D90
void sub_0000000140AB1DF0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140AB1DF0
void sub_0000000140AB1E50(Object_140AB1E50* pArg1, Object_140AB1E50* pArg2, unsigned char nArg3);   // 0x0000000140AB1E50
void sub_0000000140AB1EB0(Object_140AB1EB0* pArg1, Object_140AB1EB0* pArg2, unsigned char nArg3);   // 0x0000000140AB1EB0
void sub_0000000140AB1EE0(Object_140AB1EE0* pArg1, Object_140AB1EE0* pArg2, unsigned char nArg3);   // 0x0000000140AB1EE0
void sub_0000000140AB1F40(Object_140AB1F40* pArg1, Object_140AB1F40* pArg2, unsigned char nArg3);   // 0x0000000140AB1F40
void sub_0000000140AB1FD0(Object_140AB1FD0* pArg1, Object_140AB1FD0* pArg2, unsigned char nArg3);   // 0x0000000140AB1FD0
void sub_0000000140AB2000(Object_140AB2000* pArg1, Object_140AB2000* pArg2, unsigned char nArg3);   // 0x0000000140AB2000
void sub_0000000140AB2030(Object_140AB2030* pArg1, Object_140AB2030* pArg2, unsigned char nArg3);   // 0x0000000140AB2030
void sub_0000000140AB2060(Object_140AB2060* pArg1, Object_140AB2060* pArg2, unsigned char nArg3);   // 0x0000000140AB2060
void sub_0000000140AB20F0(Object_140AB20F0* pArg1, Object_140AB20F0* pArg2, unsigned char nArg3);   // 0x0000000140AB20F0
void sub_0000000140AB2120(Object_140AB2120* pArg1, Object_140AB2120* pArg2, unsigned char nArg3);   // 0x0000000140AB2120
void sub_0000000140AB2180(Object_140AB2180* pArg1, Object_140AB2180* pArg2, unsigned char nArg3);   // 0x0000000140AB2180
void* sub_0000000140AB2230(void* pArg1, void* pArg2, Object_140AB2230* pArg3, unsigned char nArg4);   // 0x0000000140AB2230
void* sub_0000000140AB2350(void* pArg1, void* pArg2, Object_140AB2350* pArg3, unsigned char nArg4);   // 0x0000000140AB2350
void* sub_0000000140AB23E0(void* pArg1, void* pArg2, Object_140AB23E0* pArg3, unsigned char nArg4);   // 0x0000000140AB23E0
void* sub_0000000140AB2590(void* pArg1, void* pArg2, Object_140AB2590* pArg3, unsigned char nArg4);   // 0x0000000140AB2590
void* sub_0000000140AB2730(void* pArg1, void* pArg2, Object_140AB2730* pArg3, unsigned char nArg4);   // 0x0000000140AB2730
void* sub_0000000140AB27C0(void* pArg1, void* pArg2, Object_140AB27C0* pArg3, unsigned char nArg4);   // 0x0000000140AB27C0
void* sub_0000000140AB2850(void* pArg1, void* pArg2, Object_140AB2850* pArg3, unsigned char nArg4);   // 0x0000000140AB2850
void* sub_0000000140AB28E0(void* pArg1, void* pArg2, Object_140AB28E0* pArg3, unsigned char nArg4);   // 0x0000000140AB28E0
void* sub_0000000140AB2A90(void* pArg1, void* pArg2, Object_140AB2A90* pArg3, unsigned char nArg4);   // 0x0000000140AB2A90
void* sub_0000000140AB2B20(void* pArg1, void* pArg2, Object_140AB2B20* pArg3, unsigned char nArg4);   // 0x0000000140AB2B20
void* sub_0000000140AB2CD0(void* pArg1, void* pArg2, Object_140AB2CD0* pArg3, unsigned char nArg4);   // 0x0000000140AB2CD0
void sub_0000000140AB2D60(Object_140AB2D60* pArg1, void* pArg2, void* pArg3);   // 0x0000000140AB2D60
void sub_0000000140AB2DE0(Object_140AB2DE0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140AB2DE0
void* sub_0000000140AB2F50(Object_140AB2F50_1* pArg1, void* pArg2, Object_140AB2F50* pArg3, unsigned char nArg4);   // 0x0000000140AB2F50
void* sub_0000000140AB3050(Object_140AB3050_1* pArg1, void* pArg2, Object_140AB3050* pArg3, unsigned char nArg4);   // 0x0000000140AB3050
void* sub_0000000140AB30D0(Object_140AB30D0_1* pArg1, void* pArg2, Object_140AB30D0* pArg3, unsigned char nArg4);   // 0x0000000140AB30D0
void* sub_0000000140AB32F0(Object_140AB32F0_1* pArg1, void* pArg2, Object_140AB32F0* pArg3, unsigned char nArg4);   // 0x0000000140AB32F0
void* sub_0000000140AB3460(Object_140AB3460_1* pArg1, void* pArg2, Object_140AB3460* pArg3, unsigned char nArg4);   // 0x0000000140AB3460
void* sub_0000000140AB3560(Object_140AB3560_1* pArg1, void* pArg2, Object_140AB3560* pArg3, unsigned char nArg4);   // 0x0000000140AB3560
void* sub_0000000140AB35E0(Object_140AB35E0_1* pArg1, void* pArg2, Object_140AB35E0* pArg3, unsigned char nArg4);   // 0x0000000140AB35E0
void* sub_0000000140AB3660(Object_140AB3660_1* pArg1, void* pArg2, Object_140AB3660* pArg3, unsigned char nArg4);   // 0x0000000140AB3660
void* sub_0000000140AB37E0(Object_140AB37E0_1* pArg1, void* pArg2, Object_140AB37E0* pArg3, unsigned char nArg4);   // 0x0000000140AB37E0
void* sub_0000000140AB3860(Object_140AB3860_1* pArg1, void* pArg2, Object_140AB3860* pArg3, unsigned char nArg4);   // 0x0000000140AB3860
void* sub_0000000140AB38E0(Object_140AB38E0_1* pArg1, void* pArg2, Object_140AB38E0* pArg3, unsigned char nArg4);   // 0x0000000140AB38E0
void* sub_0000000140AB3A80(Object_140AB3A80_1* pArg1, void* pArg2, Object_140AB3A80* pArg3, unsigned char nArg4);   // 0x0000000140AB3A80
void* sub_0000000140AB5270(Object_140AB5270* pArg1);   // 0x0000000140AB5270
void* sub_0000000140AB5620(int* pArg1, long long nArg2, int* pArg3);   // 0x0000000140AB5620
void* sub_0000000140AB5680(Object_140AB5680* pArg1, long long nArg2, Object_140AB5680_1* pArg3);   // 0x0000000140AB5680
void* sub_0000000140AB5C10(Object_140AB5C10* pArg1, Object_140AB5C10* pArg2, Object_140AB5C10_1* pArg3);   // 0x0000000140AB5C10
void* sub_0000000140AB5D10(Object_140AB5D10* pArg1, Object_140AB5D10* pArg2, Object_140AB5D10_1* pArg3);   // 0x0000000140AB5D10
void* sub_0000000140AB5D90(Object_140AB5D90* pArg1, Object_140AB5D90* pArg2, Object_140AB5D90_1* pArg3);   // 0x0000000140AB5D90
void* sub_0000000140AB5F00(Object_140AB5F00* pArg1, Object_140AB5F00* pArg2, Object_140AB5F00_1* pArg3);   // 0x0000000140AB5F00
void* sub_0000000140AB6070(Object_140AB6070* pArg1, Object_140AB6070* pArg2, Object_140AB6070_1* pArg3);   // 0x0000000140AB6070
void* sub_0000000140AB6170(Object_140AB6170* pArg1, Object_140AB6170* pArg2, Object_140AB6170_1* pArg3);   // 0x0000000140AB6170
void* sub_0000000140AB61F0(Object_140AB61F0* pArg1, Object_140AB61F0* pArg2, Object_140AB61F0_1* pArg3);   // 0x0000000140AB61F0
void* sub_0000000140AB6270(Object_140AB6270* pArg1, Object_140AB6270* pArg2, Object_140AB6270_1* pArg3);   // 0x0000000140AB6270
void* sub_0000000140AB63E0(Object_140AB63E0* pArg1, Object_140AB63E0* pArg2, Object_140AB63E0_1* pArg3);   // 0x0000000140AB63E0
void* sub_0000000140AB6460(Object_140AB6460* pArg1, Object_140AB6460* pArg2, Object_140AB6460_1* pArg3);   // 0x0000000140AB6460
void* sub_0000000140AB65D0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140AB65D0
unsigned short sub_0000000140AB66D0(long long nArg1);   // 0x0000000140AB66D0
void* sub_0000000140AB67F0(void** pArg1, Object_140ABD9F0* pArg2, Object_140ABD9F0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB67F0
void* sub_0000000140AB6A10(void** pArg1, Object_140ABFC00* pArg2, Object_140ABFC00* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB6A10
void* sub_0000000140AB6B20(void** pArg1, Object_140ABFB80* pArg2, Object_140ABFB80* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB6B20
void* sub_0000000140AB6CE0(void** pArg1, Object_140ABF090* pArg2, Object_140ABF090* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB6CE0
void* sub_0000000140AB6F70(void** pArg1, Object_140ABE700* pArg2, Object_140ABE700* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB6F70
void* sub_0000000140AB7020(void** pArg1, Object_140ABDAC0* pArg2, Object_140ABDAC0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB7020
void* sub_0000000140AB7130(void** pArg1, Object_140ABFA20* pArg2, Object_140ABFA20* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB7130
void* sub_0000000140AB7240(void** pArg1, Object_140ABDB70* pArg2, Object_140ABDB70* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB7240
void* sub_0000000140AB74F0(void** pArg1, Object_140ABD6C0* pArg2, Object_140ABD6C0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB74F0
void* sub_0000000140AB7600(void** pArg1, Object_140ABECC0* pArg2, Object_140ABECC0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB7600
void* sub_0000000140AB77C0(void** pArg1, Object_140ABED00* pArg2, Object_140ABED00* pArg3, void* pArg4, void* pArg5);   // 0x0000000140AB77C0
void* sub_0000000140ABA9D0(Object_140ABA9D0* pArg1);   // 0x0000000140ABA9D0
void* sub_0000000140ABAAB0(Object_140ABAAB0* pArg1);   // 0x0000000140ABAAB0
void* sub_0000000140ABAAD0(Object_140ABAAD0* pArg1, Object_140ABAAD0_1* pArg2);   // 0x0000000140ABAAD0
void* sub_0000000140ABAC70(Object_140ABAC70* pArg1);   // 0x0000000140ABAC70
void* sub_0000000140ABAD70(Object_140ABAD70* pArg1);   // 0x0000000140ABAD70
void* sub_0000000140ABC2B0(Object_140ABC2B0* pArg1, Object_140ABC2B0_1* pArg2);   // 0x0000000140ABC2B0
void* sub_0000000140ABC840(void*, void*);   // 0x0000000140ABC840
void* sub_0000000140ABCF80(Object_140ABCF80** pArg1);   // 0x0000000140ABCF80
void* sub_0000000140ABCFE0(Object_140ABCFE0** pArg1);   // 0x0000000140ABCFE0
void* sub_0000000140ABD010(Object_140ABD010** pArg1);   // 0x0000000140ABD010
void* sub_0000000140ABD0A0(Object_140ABD0A0** pArg1);   // 0x0000000140ABD0A0
void* sub_0000000140ABD130(Object_140ABD130** pArg1);   // 0x0000000140ABD130
void* sub_0000000140ABD160(Object_140ABD160** pArg1);   // 0x0000000140ABD160
void* sub_0000000140ABD190(Object_140ABD190** pArg1);   // 0x0000000140ABD190
void* sub_0000000140ABD1C0(Object_140ABD1C0** pArg1);   // 0x0000000140ABD1C0
void* sub_0000000140ABD250(Object_140ABD250** pArg1);   // 0x0000000140ABD250
void* sub_0000000140ABD280(Object_140ABD280** pArg1);   // 0x0000000140ABD280
void* sub_0000000140ABD310(Object_140ABD310** pArg1);   // 0x0000000140ABD310
void* sub_0000000140ABD6C0(void* pArg1, Object_140ABD6C0* pArg2, Object_140ABD6C0* pArg3);   // 0x0000000140ABD6C0
void* sub_0000000140ABD9F0(void* pArg1, Object_140ABD9F0* pArg2, Object_140ABD9F0* pArg3);   // 0x0000000140ABD9F0
void* sub_0000000140ABDAC0(void* pArg1, Object_140ABDAC0* pArg2, Object_140ABDAC0* pArg3);   // 0x0000000140ABDAC0
void* sub_0000000140ABDB70(void* pArg1, Object_140ABDB70* pArg2, Object_140ABDB70* pArg3);   // 0x0000000140ABDB70
void* sub_0000000140ABE700(void* pArg1, Object_140ABE700* pArg2, Object_140ABE700* pArg3);   // 0x0000000140ABE700
void* sub_0000000140ABECC0(void* pArg1, Object_140ABECC0* pArg2, Object_140ABECC0* pArg3);   // 0x0000000140ABECC0
void* sub_0000000140ABED00(void* pArg1, Object_140ABED00* pArg2, Object_140ABED00* pArg3);   // 0x0000000140ABED00
void* sub_0000000140ABF090(void* pArg1, Object_140ABF090* pArg2, Object_140ABF090* pArg3);   // 0x0000000140ABF090
void* sub_0000000140ABFA20(void* pArg1, Object_140ABFA20* pArg2, Object_140ABFA20* pArg3);   // 0x0000000140ABFA20
void* sub_0000000140ABFB80(void* pArg1, Object_140ABFB80* pArg2, Object_140ABFB80* pArg3);   // 0x0000000140ABFB80
void* sub_0000000140ABFC00(void* pArg1, Object_140ABFC00* pArg2, Object_140ABFC00* pArg3);   // 0x0000000140ABFC00
void* sub_0000000140AC0430(unsigned char* pArg1, unsigned char nArg2);   // 0x0000000140AC0430

// ObjTbls.cpp
void* sub_0000000140A82780(unsigned char nArg1, unsigned int nArg2);   // 0x0000000140A82780
int sub_0000000140A82820(unsigned char nArg1, unsigned int nArg2);   // 0x0000000140A82820
int DataTablesGetNumObjects(unsigned char nArg1);   // 0x0000000140A82890
void* sub_0000000140A828D0(unsigned char nArg1, unsigned int nArg2);   // 0x0000000140A828D0
int sub_0000000140A82970(unsigned char nArg1);   // 0x0000000140A82970
void sub_0000000140A829B0(unsigned char nArg1);   // 0x0000000140A829B0
void sub_0000000140A84DC0(unsigned char nArg1);   // 0x0000000140A84DC0
void sub_0000000140A84E20(unsigned char nArg1);   // 0x0000000140A84E20
void sub_0000000140A85480(unsigned char nArg1);   // 0x0000000140A85480
void sub_0000000140A854D0(unsigned char nArg1);   // 0x0000000140A854D0
void sub_0000000140A857B0(unsigned char nArg1);   // 0x0000000140A857B0
long long sub_0000000140A86C60(void* pArg1, void* pArg2);   // 0x0000000140A86C60
void* sub_0000000140A87580(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140A87580
void sub_0000000140A87DB0(Object_140A87DB0* pArg1, void* pArg2);   // 0x0000000140A87DB0
void sub_0000000140A882E0(Object_140A882E0* pArg1, Object_140A882E0* pArg2, unsigned char nArg3);   // 0x0000000140A882E0
void* sub_0000000140A883D0(void* pArg1, void* pArg2, Object_140A883D0* pArg3, unsigned char nArg4);   // 0x0000000140A883D0
void* sub_0000000140A88570(Object_140A88570_1* pArg1, void* pArg2, Object_140A88570* pArg3, unsigned char nArg4);   // 0x0000000140A88570
void* sub_0000000140A88BA0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A88BA0
void* sub_0000000140A88D80(void** pArg1, Object_140A89E60* pArg2, Object_140A89E60* pArg3, void* pArg4, void* pArg5);   // 0x0000000140A88D80
void* sub_0000000140A89A50(void*, void*);   // 0x0000000140A89A50
void* sub_0000000140A89AC0(void*, void*);   // 0x0000000140A89AC0
void* sub_0000000140A89C20(Object_140A89C20** pArg1);   // 0x0000000140A89C20
void* sub_0000000140A89E60(void* pArg1, Object_140A89E60* pArg2, Object_140A89E60* pArg3);   // 0x0000000140A89E60
void sub_0000000140A8AAE0(Array_140A8AAE0* pThis, Array_140A8AAE0* pOther);   // 0x0000000140A8AAE0
void sub_0000000140A8B2F0(Array_140A8B2F0* pArray, void* pTo);   // 0x0000000140A8B2F0
void sub_0000000140A8B480(void* pArg1, void* pArg2);   // 0x0000000140A8B480
void sub_0000000140A8B660(void*);   // 0x0000000140A8B660
void* sub_0000000140A8B7A0(Object_140A8B7A0_1* pArg1);   // 0x0000000140A8B7A0
void* sub_0000000140A8B8E0(Object_140A8B8E0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A8B8E0
void* sub_0000000140A8BAF0(void* pArg1);   // 0x0000000140A8BAF0
void sub_0000000140A8BCA0(Object_140A8BCA0* pArg1, void* pArg2);   // 0x0000000140A8BCA0

// OverlayTbls.cpp
void sub_0000000140B2BEA0(unsigned char nArg1);   // 0x0000000140B2BEA0
void sub_0000000140B2C570(unsigned char nArg1);   // 0x0000000140B2C570
int sub_0000000140B2C5D0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType);   // 0x0000000140B2C5D0
int sub_0000000140B2C620(unsigned char nArg1, int nArg2);   // 0x0000000140B2C620
int sub_0000000140B2C670(unsigned char nArg1, int nArg2);   // 0x0000000140B2C670
int sub_0000000140B2C6C0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType);   // 0x0000000140B2C6C0
int sub_0000000140B2C710(unsigned char nArg1, int nArg2, int* pArg3, int* pArg4, unsigned char* pArg5, unsigned char* pArg6, unsigned char* pArg7);   // 0x0000000140B2C710
void* sub_0000000140B2CFF0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140B2CFF0
void sub_0000000140B2D320(Object_140B2D320* pArg1, Object_140B2D320* pArg2);   // 0x0000000140B2D320
void sub_0000000140B2D4F0(Object_140B2D4F0* pArg1, Object_140B2D4F0* pArg2, unsigned char nArg3);   // 0x0000000140B2D4F0
void* sub_0000000140B2D520(void* pArg1, void* pArg2, Object_140B2D520* pArg3, unsigned char nArg4);   // 0x0000000140B2D520
void* sub_0000000140B2D5B0(Object_140B2D5B0_1* pArg1, void* pArg2, Object_140B2D5B0* pArg3, unsigned char nArg4);   // 0x0000000140B2D5B0
void* sub_0000000140B2D7C0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B2D7C0
void* sub_0000000140B2D840(void** pArg1, Object_140B2DDA0* pArg2, Object_140B2DDA0* pArg3, void* pArg4, void* pArg5);   // 0x0000000140B2D840
void* sub_0000000140B2DDA0(void* pArg1, Object_140B2DDA0* pArg2, Object_140B2DDA0* pArg3);   // 0x0000000140B2DDA0
void sub_0000000140B2E0A0(Array_140B2E0A0* pThis, Array_140B2E0A0* pOther);   // 0x0000000140B2E0A0
void sub_0000000140B2E3C0(Object_140B2E3C0* pArg1, void* pArg2);   // 0x0000000140B2E3C0
void sub_0000000140B2E460(void* pArg1, void* pArg2);   // 0x0000000140B2E460
void* sub_0000000140B2E580(Object_140B2E580_1* pArg1);   // 0x0000000140B2E580
void* sub_0000000140B2E5B0(Object_140B2E5B0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B2E5B0
void* sub_0000000140B2E6B0(void* pArg1);   // 0x0000000140B2E6B0
void sub_0000000140B2E6D0(Object_140B2E6D0* pArg1, void* pArg2);   // 0x0000000140B2E6D0

// Sequence.cpp
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT* pUnit);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(const UNIT* pUnit);   // 0x0000000140B18B80
unsigned int DATATBLS_GetSeqFrameCount(const UNIT* pUnit);   // 0x0000000140B18BC0
unsigned int sub_0000000140B18C00(void* pArg1);   // 0x0000000140B18C00
void DATATBLS_ComputeSequenceAnimation(Object_140B18C50* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6, int* pArg7);   // 0x0000000140B18C50
void DATATBLS_GetSequenceEvent(Object_140B18DE0* pArg1, int nArg2, int* pArg3);   // 0x0000000140B18DE0

// SharedBBE.cpp
int sub_0000000140AE7410(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char nArg1, void* pArg2, unsigned int nArg3, int nArg4, int nArg5);   // 0x0000000140AE7590
int sub_0000000140AE76A0(unsigned char nArg1, void* pArg2, unsigned int nArg3, int nArg4, int nArg5);   // 0x0000000140AE76A0
int sub_0000000140AE77B0(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4);   // 0x0000000140AE77B0
int sub_0000000140AE78B0(unsigned char nArg1, void* pArg2, unsigned int nArg3);   // 0x0000000140AE78B0
int sub_0000000140AE79A0(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4);   // 0x0000000140AE79A0
void sub_0000000140AE7C60(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140AE7C60
void sub_0000000140AE7CF0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140AE7CF0
void sub_0000000140AE7D80(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140AE7D80
bool sub_0000000140AE7E10(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140AE7E10
void sub_0000000140AE7EA0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140AE7EA0
void sub_0000000140AE7F30(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140AE7F30
bool sub_0000000140AE7FC0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140AE7FC0
int sub_0000000140AE80B0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, unsigned int nArg6, void* pArg7, int nArg8);   // 0x0000000140AE80B0
int sub_0000000140AE9E80(unsigned char nArg1, int nArg2, void* pArg3);   // 0x0000000140AE9E80
void* sub_0000000140AEC380(Object_140AEC380* pArg1);   // 0x0000000140AEC380
void* sub_0000000140AEC430(Object_140AEC430* pArg1, void* pArg2, void* pArg3);   // 0x0000000140AEC430
void* sub_0000000140AEC530(Object_140AEC530* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140AEC530
void* sub_0000000140AEC670(Object_140AEC670* pArg1, void* pArg2, void* pArg3);   // 0x0000000140AEC670
void* sub_0000000140AEC770(Object_140AEC770* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140AEC770
void* sub_0000000140AEC890(Object_140AEC890* pArg1, void* pArg2);   // 0x0000000140AEC890
void* sub_0000000140AEC990(void*, void*);   // 0x0000000140AEC990
bool sub_0000000140AECAF0(Object_140AECAF0* pArg1, ...);   // 0x0000000140AECAF0
int sub_0000000140AED640(void* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000140AED640
int sub_0000000140AED680(Object_140AED680* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000140AED680
int sub_0000000140AED730(Object_140AED730* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000140AED730

// SoundTbls.cpp
void sub_0000000140ADF6E0(Object_140ADF6E0* pArg1);   // 0x0000000140ADF6E0
void sub_0000000140AE0180(Object_140AE0180* pArg1);   // 0x0000000140AE0180
void* sub_0000000140AE0B60(int nArg1);   // 0x0000000140AE0B60
void sub_0000000140AE0BC0(int nArg1, int nArg2);   // 0x0000000140AE0BC0
int sub_0000000140AE0C90(int nArg1);   // 0x0000000140AE0C90
void sub_0000000140AE25B0(Object_140AE25B0** pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140AE25B0
void* sub_0000000140AE2970(Object_140AE2970* pArg1, Object_140AE2970* pArg2, unsigned char nArg3);   // 0x0000000140AE2970
void* sub_0000000140AE32C0(void* pArg1, long long nArg2);   // 0x0000000140AE32C0
void* sub_0000000140AE3E00(void*, void*);   // 0x0000000140AE3E00
int sub_0000000140AE5010(unsigned long long nArg1, int nArg2);   // 0x0000000140AE5010

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, const void*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140335480(Object_140335480*, void*, void*, void*);   // 0x0000000140335480
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140345250(void*);   // 0x0000000140345250
bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
bool sub_000000014034D470(D2AssertSite*, const char*);   // 0x000000014034D470
bool sub_000000014034D5C0(void*, const void*, const void*);   // 0x000000014034D5C0
void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_0000000140354380(void*, void*);   // 0x0000000140354380
void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_0000000140356950(void*);   // 0x0000000140356950
bool sub_0000000140356FE0(unsigned char);   // 0x0000000140356FE0
void* sub_0000000140357520(void*);   // 0x0000000140357520
void* sub_0000000140357540(void*);   // 0x0000000140357540
bool sub_0000000140357710(unsigned char);   // 0x0000000140357710
int sub_0000000140357720(unsigned char, unsigned char);   // 0x0000000140357720
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* bcSNPrintf(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000140363580(void*);   // 0x0000000140363580
void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
void sub_000000014037F3C0(int*, int*, unsigned char);   // 0x000000014037F3C0
void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void* sub_00000001403858C0(void*);   // 0x00000001403858C0
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void FreeBuffer_140077640(Buffer_140077640*);   // 0x00000001403871F0
void sub_00000001403873D0(void*);   // 0x00000001403873D0
void sub_0000000140387490(void*);   // 0x0000000140387490
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_0000000140396420(void*);   // 0x0000000140396420
void sub_0000000140396740(void*);   // 0x0000000140396740
void* sub_0000000140396860(void*);   // 0x0000000140396860
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void* sub_0000000140397890(Object_140397890_1*);   // 0x0000000140397890
void sub_00000001403987F0(void*, void*);   // 0x00000001403987F0
void sub_0000000140399770(void*, void*);   // 0x0000000140399770
void* size(void*);   // 0x000000014039A0F0
void* sub_000000014039A150(void*);   // 0x000000014039A150
void* sub_000000014039A170(void*);   // 0x000000014039A170
void* sub_000000014039A190(void*);   // 0x000000014039A190
void* sub_000000014039A1B0(void*);   // 0x000000014039A1B0
void* sub_000000014039A1F0(void*);   // 0x000000014039A1F0
bool sub_00000001403A5B70(D2AssertSite*, const char*);   // 0x00000001403A5B70
void* sub_00000001403A7050(void*, void*);   // 0x00000001403A7050
void* sub_00000001403A9650(void*);   // 0x00000001403A9650
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
void* sub_00000001403A9690(void*);   // 0x00000001403A9690
void* sub_00000001403A96B0(void*);   // 0x00000001403A96B0
unsigned long long SStrLen(const char*);   // 0x00000001403B7930
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001403D3AC0(void*, void*);   // 0x00000001403D3AC0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
bool sub_00000001403EA500(D2AssertSite*, const char*);   // 0x00000001403EA500
bool sub_00000001403EBAD0(long long);   // 0x00000001403EBAD0
void* sub_000000014040D1E0(void*, void*);   // 0x000000014040D1E0
void* sub_000000014040E5A0(void*, void*);   // 0x000000014040E5A0
void* sub_0000000140411070(void*);   // 0x0000000140411070
void* sub_0000000140411090(void*);   // 0x0000000140411090
void sub_000000014041A330(void*, void*);   // 0x000000014041A330
void* sub_000000014041B590(void*, void*);   // 0x000000014041B590
void* sub_000000014041C290(void*, void*);   // 0x000000014041C290
void* sub_000000014041C2F0(void*);   // 0x000000014041C2F0
void sub_000000014041C640(void*);   // 0x000000014041C640
void sub_000000014041C800(void*, void*);   // 0x000000014041C800
void* sub_0000000140425230(void*);   // 0x0000000140425230
void* sub_0000000140425950(void*);   // 0x0000000140425950
void sub_0000000140426890(void*, void*, void*);   // 0x0000000140426890
void* sub_0000000140426BE0(void*, void*);   // 0x0000000140426BE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014046CB00(void*, unsigned long long);   // 0x000000014046CB00
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void sub_00000001404863D0(void*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_0000000140495C10(char*, const char*, ...);   // 0x0000000140495C10
void sub_000000014049AAE0(Object_14049AAE0*);   // 0x000000014049AAE0
void* sub_00000001404CE1A0(void*);   // 0x00000001404CE1A0
void sub_00000001404D1020(Registry_1409A3300*, void*);   // 0x00000001404D1020
bool sub_00000001404DBE90(D2AssertSite*, const char*);   // 0x00000001404DBE90
void* sub_00000001404E9990(void*);   // 0x00000001404E9990
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_000000014050A860(void*);   // 0x000000014050A860
void* sub_0000000140512830(void*);   // 0x0000000140512830
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052F340(void*, void*);   // 0x000000014052F340
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void sub_0000000140546820(void*, void*);   // 0x0000000140546820
void sub_0000000140546890(void*, void*);   // 0x0000000140546890
void* sub_000000014054C340(void*);   // 0x000000014054C340
bool sub_00000001405581D0(D2AssertSite*, const char*);   // 0x00000001405581D0
bool sub_0000000140558430(D2AssertSite*, const char*);   // 0x0000000140558430
void* sub_00000001405780A0(void*);   // 0x00000001405780A0
void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
void* sub_000000014059B0E0(void*);   // 0x000000014059B0E0
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_00000001405CE690(void*);   // 0x00000001405CE690
void* sub_00000001405CE7C0(Object_1405CE7C0_1*);   // 0x00000001405CE7C0
bool sub_0000000140608A10(D2AssertSite*, const char*);   // 0x0000000140608A10
int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
int DataTablesGetNumItemUICategories(unsigned char);   // 0x00000001406460D0
void* sub_000000014064A100(void*);   // 0x000000014064A100
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void* sub_0000000140689A70(void*);   // 0x0000000140689A70
void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014068AD60(Object_14068AD60_1*);   // 0x000000014068AD60
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_000000014068ADC0(Object_14068ADC0_1*);   // 0x000000014068ADC0
void* sub_000000014068C070(void*);   // 0x000000014068C070
void* sub_000000014068C090(void*);   // 0x000000014068C090
void* sub_0000000140691AA0(void*);   // 0x0000000140691AA0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void sub_00000001406C2900(void*);   // 0x00000001406C2900
void sub_00000001406C2E80(void*);   // 0x00000001406C2E80
void* sub_000000014070BFD0(void*, void*);   // 0x000000014070BFD0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_000000014070C780(void*);   // 0x000000014070C780
void sub_000000014072B800(void*, void*);   // 0x000000014072B800
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
void* sub_0000000140735FD0(void*);   // 0x0000000140735FD0
void* sub_0000000140735FF0(Object_140735FF0_1*);   // 0x0000000140735FF0
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
bool sub_000000014082B430(D2AssertSite*, const char*);   // 0x000000014082B430
void* sub_000000014085FA60(void*);   // 0x000000014085FA60
void sub_000000014085FAD0(void*);   // 0x000000014085FAD0
void sub_00000001408618D0(void*, void*);   // 0x00000001408618D0
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void sub_000000014086BBA0(void*);   // 0x000000014086BBA0
void sub_000000014086BBC0(void*);   // 0x000000014086BBC0
bool sub_0000000140880B60(void*);   // 0x0000000140880B60
bool sub_00000001408B7C80(D2AssertSite*, const char*);   // 0x00000001408B7C80
void* sub_00000001408B8650(void*);   // 0x00000001408B8650
void* sub_00000001408B8670(void*);   // 0x00000001408B8670
void sub_00000001408D5890(void*);   // 0x00000001408D5890
void* sub_00000001408ECD80(void*, void*);   // 0x00000001408ECD80
void* sub_00000001408ECDF0(void*, void*);   // 0x00000001408ECDF0
void* sub_00000001408ED530(void*);   // 0x00000001408ED530
void* sub_00000001408ED550(void*);   // 0x00000001408ED550
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140923B80(int);   // 0x0000000140923B80
void* sub_0000000140937140(void*);   // 0x0000000140937140
void* sub_0000000140937AF0(void*, void*);   // 0x0000000140937AF0
void* sub_0000000140937C00(void*, void*);   // 0x0000000140937C00
void* sub_0000000140937D10(void*, void*);   // 0x0000000140937D10
void* sub_0000000140937E20(void*, void*);   // 0x0000000140937E20
void* sub_0000000140937F30(void*, void*);   // 0x0000000140937F30
void* sub_0000000140938040(void*, void*);   // 0x0000000140938040
void* sub_0000000140938150(void*, void*);   // 0x0000000140938150
void* sub_0000000140938260(void*, void*);   // 0x0000000140938260
void* sub_0000000140938370(void*, void*);   // 0x0000000140938370
void* sub_0000000140938480(void*, void*);   // 0x0000000140938480
void* sub_0000000140938590(void*, void*);   // 0x0000000140938590
bool sub_0000000140938960(void*, void*);   // 0x0000000140938960
bool sub_00000001409389C0(void*, void*);   // 0x00000001409389C0
bool sub_0000000140938A20(void*, void*);   // 0x0000000140938A20
bool sub_0000000140938A80(void*, void*);   // 0x0000000140938A80
bool sub_0000000140938AE0(void*, void*);   // 0x0000000140938AE0
bool sub_0000000140938B40(void*, void*);   // 0x0000000140938B40
bool sub_0000000140938BA0(void*, void*);   // 0x0000000140938BA0
bool sub_0000000140938C00(void*, void*);   // 0x0000000140938C00
bool sub_0000000140938C60(void*, void*);   // 0x0000000140938C60
bool sub_0000000140938CC0(void*, void*);   // 0x0000000140938CC0
bool sub_0000000140938D20(void*, void*);   // 0x0000000140938D20
bool sub_00000001409392F0(void*, void*, const void*, const void*, const void*);   // 0x00000001409392F0
bool sub_0000000140939470(D2AssertSite*, const char*, const void*);   // 0x0000000140939470
bool sub_00000001409395B0(D2AssertSite*, const char*, ...);   // 0x00000001409395B0
bool sub_0000000140939700(D2AssertSite*, const char*, const void*);   // 0x0000000140939700
bool sub_0000000140939880(void*, const void*, const void*, const void*);   // 0x0000000140939880
void* sub_000000014093B0A0(void*, unsigned char, void*, void*);   // 0x000000014093B0A0
void* sub_000000014093B590(void*, unsigned char, void*, void*);   // 0x000000014093B590
void* sub_000000014093B840(void*, unsigned char, void*, void*);   // 0x000000014093B840
void* sub_000000014093BAF0(void*, unsigned char, void*, void*);   // 0x000000014093BAF0
void* sub_000000014093BDA0(void*, unsigned char, void*, void*);   // 0x000000014093BDA0
void* sub_000000014093C050(void*, unsigned char, void*, void*);   // 0x000000014093C050
void* sub_000000014093C300(void*, unsigned char, void*, void*);   // 0x000000014093C300
void* sub_000000014093C5B0(void*, unsigned char, void*, void*);   // 0x000000014093C5B0
void* sub_000000014093C860(void*, unsigned char, void*, void*);   // 0x000000014093C860
void* sub_000000014093CB10(void*, unsigned char, void*, void*);   // 0x000000014093CB10
void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_000000014093ECD0(sub_0000000140B59900_Element*, sub_0000000140B59900_Element*, sub_0000000140B59900_Allocator);   // 0x000000014093ECD0
void sub_000000014093ED70(void*, void*, unsigned char);   // 0x000000014093ED70
void sub_000000014093ED90(void*, void*, unsigned char);   // 0x000000014093ED90
void sub_000000014093EDD0(void*, void*, unsigned char);   // 0x000000014093EDD0
void sub_000000014093EE70(void*, void*, unsigned char);   // 0x000000014093EE70
void sub_000000014093EE90(void*, void*, sub_00000001409CC520_Allocator);   // 0x000000014093EE90
void sub_000000014093EFD0(void*, void*, unsigned char);   // 0x000000014093EFD0
void sub_000000014093EFF0(void*, void*, unsigned char);   // 0x000000014093EFF0
void sub_000000014093F0F0(void*, void*, unsigned char);   // 0x000000014093F0F0
void sub_000000014093F190(void*, void*, unsigned char);   // 0x000000014093F190
void sub_000000014093F1B0(void*, void*, unsigned char);   // 0x000000014093F1B0
void sub_000000014093F1D0(void*, void*, unsigned char);   // 0x000000014093F1D0
void* sub_0000000140940A80(void*, void*);   // 0x0000000140940A80
void* sub_0000000140940AB0(void*, void*);   // 0x0000000140940AB0
void* sub_0000000140940AE0(void*, void*);   // 0x0000000140940AE0
void* sub_0000000140940B10(void*, void*);   // 0x0000000140940B10
void* sub_0000000140940B40(void*, void*);   // 0x0000000140940B40
void* sub_0000000140940B70(void*, void*);   // 0x0000000140940B70
void* sub_0000000140940BA0(void*, void*);   // 0x0000000140940BA0
void* sub_0000000140940BD0(void*, void*);   // 0x0000000140940BD0
void* sub_0000000140940C00(void*, void*);   // 0x0000000140940C00
void* sub_0000000140940C30(void*, void*);   // 0x0000000140940C30
void* sub_0000000140940C60(void*, void*);   // 0x0000000140940C60
void* sub_0000000140941360(void*);   // 0x0000000140941360
void* sub_0000000140941380(void*);   // 0x0000000140941380
void* sub_00000001409413A0(void*);   // 0x00000001409413A0
void* sub_00000001409413C0(void*);   // 0x00000001409413C0
void* sub_00000001409413E0(void*);   // 0x00000001409413E0
void* sub_0000000140941400(void*);   // 0x0000000140941400
void* sub_0000000140941420(void*);   // 0x0000000140941420
void* sub_0000000140941440(void*);   // 0x0000000140941440
void* sub_0000000140941460(void*);   // 0x0000000140941460
void* sub_0000000140941480(void*);   // 0x0000000140941480
void* sub_00000001409414A0(void*);   // 0x00000001409414A0
void* sub_0000000140941830(void*);   // 0x0000000140941830
void* sub_0000000140941850(void*);   // 0x0000000140941850
void* sub_0000000140941870(void*);   // 0x0000000140941870
void* sub_0000000140941890(void*);   // 0x0000000140941890
void* sub_00000001409418B0(void*);   // 0x00000001409418B0
void* sub_00000001409418D0(void*);   // 0x00000001409418D0
void* sub_00000001409418F0(void*);   // 0x00000001409418F0
void* sub_0000000140941910(void*);   // 0x0000000140941910
void* sub_0000000140941930(void*);   // 0x0000000140941930
void* sub_0000000140941950(void*);   // 0x0000000140941950
void* sub_0000000140941970(void*);   // 0x0000000140941970
void* sub_00000001409419B0(void*);   // 0x00000001409419B0
void* sub_00000001409419E0(void*);   // 0x00000001409419E0
void sub_0000000140941A10(void*, void*, void*);   // 0x0000000140941A10
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
int sub_00000001409426F0(int);   // 0x00000001409426F0
void* sub_00000001409433E0(void*, void*);   // 0x00000001409433E0
void* sub_0000000140943450(void*, void*);   // 0x0000000140943450
void* sub_00000001409437B0(void*, void*);   // 0x00000001409437B0
void* sub_0000000140943880(void*, void*);   // 0x0000000140943880
void* sub_0000000140943A10(void*, void*);   // 0x0000000140943A10
void* sub_0000000140943A40(void*, void*);   // 0x0000000140943A40
void* sub_0000000140943A70(void*, void*);   // 0x0000000140943A70
void* sub_0000000140943AA0(void*, void*);   // 0x0000000140943AA0
void* sub_0000000140943B10(void*, void*);   // 0x0000000140943B10
void* sub_0000000140944000(void*, void*);   // 0x0000000140944000
void* sub_0000000140944090(void*, void*);   // 0x0000000140944090
void sub_0000000140944F20(void*);   // 0x0000000140944F20
void* sub_0000000140944F50(void*);   // 0x0000000140944F50
void* sub_0000000140944F80(void*);   // 0x0000000140944F80
void* sub_0000000140944FB0(void*);   // 0x0000000140944FB0
void* sub_0000000140944FE0(void*);   // 0x0000000140944FE0
void* sub_0000000140945220(void*, void*);   // 0x0000000140945220
void* sub_0000000140945290(void*, void*);   // 0x0000000140945290
void* sub_0000000140945320(void*);   // 0x0000000140945320
void* sub_0000000140945360(void*);   // 0x0000000140945360
void* sub_0000000140945410(void*);   // 0x0000000140945410
void* sub_0000000140945440(void*);   // 0x0000000140945440
void* sub_00000001409454D0(void*, void*);   // 0x00000001409454D0
void* sub_0000000140945530(void*);   // 0x0000000140945530
void* sub_0000000140945560(void*);   // 0x0000000140945560
void* sub_0000000140945590(void*, void*);   // 0x0000000140945590
void* sub_00000001409455F0(void*);   // 0x00000001409455F0
void* sub_0000000140945620(void*, void*);   // 0x0000000140945620
void* sub_0000000140945680(void*);   // 0x0000000140945680
void* sub_00000001409456B0(void*, void*);   // 0x00000001409456B0
void* sub_0000000140945710(void*);   // 0x0000000140945710
void* sub_0000000140945740(void*, void*);   // 0x0000000140945740
void* sub_00000001409457A0(void*);   // 0x00000001409457A0
void* sub_00000001409457D0(void*);   // 0x00000001409457D0
void* sub_0000000140945800(void*);   // 0x0000000140945800
void* sub_0000000140945830(void*);   // 0x0000000140945830
void* sub_0000000140945860(void*);   // 0x0000000140945860
void* sub_0000000140945890(void*, void*);   // 0x0000000140945890
void* sub_00000001409458F0(void*);   // 0x00000001409458F0
void* sub_0000000140945920(void*);   // 0x0000000140945920
void* sub_0000000140945950(void*);   // 0x0000000140945950
void* sub_0000000140945980(void*);   // 0x0000000140945980
void* sub_00000001409459B0(void*);   // 0x00000001409459B0
void* sub_00000001409459E0(void*);   // 0x00000001409459E0
void* sub_0000000140945A10(void*);   // 0x0000000140945A10
void* sub_0000000140945A40(void*);   // 0x0000000140945A40
void* sub_0000000140945A70(void*);   // 0x0000000140945A70
void* sub_0000000140945AA0(void*);   // 0x0000000140945AA0
void* sub_0000000140945AD0(void*);   // 0x0000000140945AD0
void* sub_0000000140945B00(void*);   // 0x0000000140945B00
void* sub_0000000140945B30(void*);   // 0x0000000140945B30
void* sub_0000000140945B60(void*);   // 0x0000000140945B60
void* sub_0000000140945B90(void*, void*);   // 0x0000000140945B90
void* sub_0000000140945BF0(void*);   // 0x0000000140945BF0
void* sub_0000000140945C20(void*, void*);   // 0x0000000140945C20
void* sub_0000000140945C80(void*);   // 0x0000000140945C80
void* sub_0000000140945CB0(void*);   // 0x0000000140945CB0
void* sub_0000000140945CE0(void*);   // 0x0000000140945CE0
void* sub_0000000140945D10(void*, void*);   // 0x0000000140945D10
void* sub_0000000140945D70(void*);   // 0x0000000140945D70
void* sub_0000000140945DA0(void*, void*);   // 0x0000000140945DA0
void* sub_0000000140945E00(void*);   // 0x0000000140945E00
void* sub_0000000140945E30(void*, void*);   // 0x0000000140945E30
void* sub_0000000140945E90(void*);   // 0x0000000140945E90
void* sub_0000000140945EC0(void*);   // 0x0000000140945EC0
void* sub_0000000140945EF0(void*);   // 0x0000000140945EF0
void* sub_0000000140945F20(void*);   // 0x0000000140945F20
void* sub_0000000140945F50(void*);   // 0x0000000140945F50
void* sub_0000000140945F80(void*);   // 0x0000000140945F80
void* sub_0000000140945FB0(void*);   // 0x0000000140945FB0
void* sub_0000000140945FE0(void*);   // 0x0000000140945FE0
void* sub_0000000140946010(void*);   // 0x0000000140946010
void* sub_0000000140946070(void*);   // 0x0000000140946070
void* sub_00000001409460A0(void*);   // 0x00000001409460A0
void* sub_00000001409460D0(void*);   // 0x00000001409460D0
void* sub_0000000140946130(void*);   // 0x0000000140946130
void* sub_0000000140946160(void*);   // 0x0000000140946160
void* sub_0000000140946190(void*);   // 0x0000000140946190
void* sub_00000001409461C0(void*);   // 0x00000001409461C0
void* sub_00000001409461F0(void*);   // 0x00000001409461F0
void* sub_0000000140946220(void*);   // 0x0000000140946220
void* sub_0000000140946250(void*);   // 0x0000000140946250
void* sub_0000000140946280(void*);   // 0x0000000140946280
void* sub_00000001409462B0(void*);   // 0x00000001409462B0
void* sub_00000001409462E0(void*);   // 0x00000001409462E0
void* sub_0000000140946310(void*);   // 0x0000000140946310
void* sub_0000000140946340(void*);   // 0x0000000140946340
void* sub_0000000140946370(void*);   // 0x0000000140946370
void* sub_00000001409463D0(void*);   // 0x00000001409463D0
void* sub_0000000140946400(void*);   // 0x0000000140946400
void* sub_0000000140946430(void*);   // 0x0000000140946430
void* sub_0000000140946460(void*);   // 0x0000000140946460
void* sub_0000000140946490(void*);   // 0x0000000140946490
void* sub_00000001409464C0(void*);   // 0x00000001409464C0
void* sub_00000001409464F0(void*);   // 0x00000001409464F0
void* sub_0000000140946520(void*);   // 0x0000000140946520
void* sub_0000000140946550(void*);   // 0x0000000140946550
void* sub_0000000140946580(void*);   // 0x0000000140946580
void* sub_00000001409465B0(void*);   // 0x00000001409465B0
void* sub_00000001409471D0(void*);   // 0x00000001409471D0
void* sub_0000000140947200(void*);   // 0x0000000140947200
void* sub_0000000140947230(void*);   // 0x0000000140947230
void* sub_0000000140947260(void*);   // 0x0000000140947260
void* sub_0000000140947290(void*);   // 0x0000000140947290
void* sub_0000000140947300(void*);   // 0x0000000140947300
void* sub_0000000140947330(void*);   // 0x0000000140947330
void* sub_0000000140947360(void*);   // 0x0000000140947360
void* sub_0000000140947390(void*);   // 0x0000000140947390
void* sub_00000001409473C0(void*);   // 0x00000001409473C0
void sub_0000000140947570(void*);   // 0x0000000140947570
void sub_0000000140947940(void*);   // 0x0000000140947940
void sub_0000000140947960(void*);   // 0x0000000140947960
void sub_0000000140947980(void*);   // 0x0000000140947980
void sub_00000001409479A0(void*);   // 0x00000001409479A0
void sub_00000001409479C0(void*);   // 0x00000001409479C0
void sub_0000000140947A00(void*);   // 0x0000000140947A00
void sub_0000000140947A70(void*);   // 0x0000000140947A70
void sub_0000000140947AB0(void*);   // 0x0000000140947AB0
void sub_0000000140947AF0(void*);   // 0x0000000140947AF0
void sub_0000000140947B50(void*);   // 0x0000000140947B50
void sub_0000000140947B70(void*);   // 0x0000000140947B70
void sub_0000000140947B90(void*);   // 0x0000000140947B90
void sub_0000000140947BB0(void*);   // 0x0000000140947BB0
void sub_0000000140947BD0(void*);   // 0x0000000140947BD0
void sub_0000000140947BF0(void*);   // 0x0000000140947BF0
void sub_0000000140947C10(void*);   // 0x0000000140947C10
void sub_0000000140947C30(void*);   // 0x0000000140947C30
void sub_0000000140947C50(void*);   // 0x0000000140947C50
void sub_0000000140947C70(void*);   // 0x0000000140947C70
void sub_0000000140947CB0(void*);   // 0x0000000140947CB0
void sub_0000000140947CD0(void*);   // 0x0000000140947CD0
void sub_0000000140947CF0(void*);   // 0x0000000140947CF0
void sub_0000000140947D10(void*);   // 0x0000000140947D10
void sub_0000000140947D30(void*);   // 0x0000000140947D30
void sub_0000000140947D50(void*);   // 0x0000000140947D50
void sub_0000000140947D70(void*);   // 0x0000000140947D70
void sub_0000000140947D90(void*);   // 0x0000000140947D90
void sub_0000000140947DB0(void*);   // 0x0000000140947DB0
void sub_0000000140947DD0(void*);   // 0x0000000140947DD0
void sub_0000000140947DF0(void*);   // 0x0000000140947DF0
void sub_0000000140947E10(void*);   // 0x0000000140947E10
void sub_0000000140947E30(void*);   // 0x0000000140947E30
void sub_0000000140947E50(void*);   // 0x0000000140947E50
void sub_0000000140947E70(void*);   // 0x0000000140947E70
void sub_0000000140947E90(void*);   // 0x0000000140947E90
void sub_0000000140947EB0(void*);   // 0x0000000140947EB0
void sub_0000000140947ED0(void*);   // 0x0000000140947ED0
void sub_0000000140947EF0(void*);   // 0x0000000140947EF0
void sub_0000000140947F10(void*);   // 0x0000000140947F10
void sub_0000000140947F30(void*);   // 0x0000000140947F30
void sub_0000000140947F50(void*);   // 0x0000000140947F50
void sub_0000000140947F70(void*);   // 0x0000000140947F70
void sub_0000000140947F90(void*);   // 0x0000000140947F90
void sub_0000000140947FB0(void*);   // 0x0000000140947FB0
void sub_0000000140947FD0(void*);   // 0x0000000140947FD0
void sub_0000000140947FF0(void*);   // 0x0000000140947FF0
void sub_0000000140948010(void*);   // 0x0000000140948010
void sub_0000000140948030(void*);   // 0x0000000140948030
void sub_0000000140948050(void*);   // 0x0000000140948050
void sub_0000000140948070(void*);   // 0x0000000140948070
void sub_0000000140948090(void*);   // 0x0000000140948090
void sub_00000001409480B0(void*);   // 0x00000001409480B0
void sub_00000001409480D0(void*);   // 0x00000001409480D0
void sub_00000001409480F0(void*);   // 0x00000001409480F0
void sub_0000000140948110(void*);   // 0x0000000140948110
void sub_0000000140948130(void*);   // 0x0000000140948130
void sub_0000000140948150(void*);   // 0x0000000140948150
void sub_0000000140948170(void*);   // 0x0000000140948170
void sub_0000000140948190(void*);   // 0x0000000140948190
void sub_00000001409481B0(void*);   // 0x00000001409481B0
void sub_00000001409481D0(void*);   // 0x00000001409481D0
void sub_00000001409481F0(void*);   // 0x00000001409481F0
void sub_0000000140948210(void*);   // 0x0000000140948210
void sub_0000000140948230(void*);   // 0x0000000140948230
void sub_0000000140948250(void*);   // 0x0000000140948250
void sub_0000000140948270(void*);   // 0x0000000140948270
void sub_0000000140948290(void*);   // 0x0000000140948290
void sub_00000001409482B0(void*);   // 0x00000001409482B0
void sub_00000001409482D0(void*);   // 0x00000001409482D0
void sub_00000001409482F0(void*);   // 0x00000001409482F0
void sub_0000000140948310(void*);   // 0x0000000140948310
void sub_0000000140948330(void*);   // 0x0000000140948330
void sub_0000000140948350(void*);   // 0x0000000140948350
void sub_0000000140948370(void*);   // 0x0000000140948370
void sub_0000000140948390(void*);   // 0x0000000140948390
void sub_00000001409483B0(void*);   // 0x00000001409483B0
void sub_00000001409483D0(void*);   // 0x00000001409483D0
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void sub_0000000140948FA0(void*);   // 0x0000000140948FA0
void sub_0000000140948FE0(void*);   // 0x0000000140948FE0
void sub_0000000140949010(void*);   // 0x0000000140949010
void sub_0000000140949040(void*);   // 0x0000000140949040
void sub_0000000140949070(void*);   // 0x0000000140949070
void sub_00000001409490A0(void*);   // 0x00000001409490A0
void sub_00000001409490D0(void*);   // 0x00000001409490D0
void sub_0000000140949110(void*);   // 0x0000000140949110
void sub_0000000140949140(void*);   // 0x0000000140949140
void sub_0000000140949170(void*);   // 0x0000000140949170
void sub_00000001409491A0(void*);   // 0x00000001409491A0
void sub_00000001409491D0(void*);   // 0x00000001409491D0
void sub_0000000140949230(void*, void*);   // 0x0000000140949230
void* sub_0000000140949290(void*, void*);   // 0x0000000140949290
void* sub_00000001409492F0(void*, void*);   // 0x00000001409492F0
void sub_0000000140949350(void*, void*);   // 0x0000000140949350
void sub_00000001409493B0(void*, void*);   // 0x00000001409493B0
void* sub_0000000140949410(void*, void*);   // 0x0000000140949410
void* sub_0000000140949470(void*, void*);   // 0x0000000140949470
void* sub_00000001409494D0(void*, void*);   // 0x00000001409494D0
void* sub_0000000140949530(void*, void*);   // 0x0000000140949530
void* sub_0000000140949590(void*, void*);   // 0x0000000140949590
void* sub_00000001409495F0(void*, void*);   // 0x00000001409495F0
void* sub_0000000140949650(void*, void*);   // 0x0000000140949650
void sub_0000000140949710(void*, void*);   // 0x0000000140949710
void sub_0000000140949770(void*, void*);   // 0x0000000140949770
void sub_00000001409497D0(void*, void*);   // 0x00000001409497D0
void sub_0000000140949830(void*, void*);   // 0x0000000140949830
void sub_0000000140949890(void*, void*);   // 0x0000000140949890
void sub_00000001409498F0(void*, void*);   // 0x00000001409498F0
void sub_0000000140949950(void*, void*);   // 0x0000000140949950
void sub_00000001409499B0(void*, void*);   // 0x00000001409499B0
void sub_0000000140949A10(void*, void*);   // 0x0000000140949A10
void sub_0000000140949A70(void*, void*);   // 0x0000000140949A70
void sub_0000000140949AD0(void*, void*);   // 0x0000000140949AD0
void* sub_0000000140949C60(void*, void*);   // 0x0000000140949C60
bool sub_0000000140949E20(void*);   // 0x0000000140949E20
void* sub_0000000140949E60(void*);   // 0x0000000140949E60
void* sub_0000000140949E70(void*);   // 0x0000000140949E70
void* sub_0000000140949E80(void*);   // 0x0000000140949E80
void* sub_0000000140949E90(void*);   // 0x0000000140949E90
void* sub_0000000140949EA0(void*);   // 0x0000000140949EA0
void* sub_0000000140949EB0(void*);   // 0x0000000140949EB0
void* sub_0000000140949EC0(void*);   // 0x0000000140949EC0
void* sub_0000000140949ED0(void*);   // 0x0000000140949ED0
void* sub_0000000140949EE0(void*);   // 0x0000000140949EE0
void* sub_0000000140949EF0(void*);   // 0x0000000140949EF0
void* sub_0000000140949F00(void*);   // 0x0000000140949F00
void* sub_0000000140949F10(void*);   // 0x0000000140949F10
void* sub_0000000140949F30(void*);   // 0x0000000140949F30
void* sub_0000000140949F50(void*);   // 0x0000000140949F50
void* sub_0000000140949F70(void*);   // 0x0000000140949F70
void* sub_0000000140949F90(void*);   // 0x0000000140949F90
void* sub_0000000140949FB0(void*);   // 0x0000000140949FB0
void* sub_0000000140949FD0(void*);   // 0x0000000140949FD0
void* sub_0000000140949FF0(void*);   // 0x0000000140949FF0
void* sub_000000014094A010(void*);   // 0x000000014094A010
void* sub_000000014094A030(void*);   // 0x000000014094A030
void* sub_000000014094A050(void*);   // 0x000000014094A050
void sub_000000014094A070(void*);   // 0x000000014094A070
void* sub_000000014094A080(void*);   // 0x000000014094A080
void* sub_000000014094A090(void*);   // 0x000000014094A090
void sub_000000014094A0A0(void*);   // 0x000000014094A0A0
void sub_000000014094A0B0(void*);   // 0x000000014094A0B0
void* sub_000000014094A0C0(void*);   // 0x000000014094A0C0
void* sub_000000014094A0D0(void*);   // 0x000000014094A0D0
void* sub_000000014094A0E0(void*);   // 0x000000014094A0E0
void* sub_000000014094A0F0(void*);   // 0x000000014094A0F0
void* sub_000000014094A100(void*);   // 0x000000014094A100
void* sub_000000014094A110(void*);   // 0x000000014094A110
void* sub_000000014094A150(void*);   // 0x000000014094A150
void sub_000000014094A180(void*);   // 0x000000014094A180
void* sub_000000014094C140(void*, void*);   // 0x000000014094C140
void sub_000000014094C600(void*, int);   // 0x000000014094C600
void sub_000000014094F230(void*);   // 0x000000014094F230
void sub_000000014094F290(void*);   // 0x000000014094F290
void sub_000000014094F350(void*);   // 0x000000014094F350
void sub_000000014094F530(void*);   // 0x000000014094F530
void sub_000000014094F890(Array_140A8B2F0*);   // 0x000000014094F890
void sub_000000014094F8F0(void*);   // 0x000000014094F8F0
void sub_000000014094FBF0(void*);   // 0x000000014094FBF0
void sub_000000014094FDD0(void*);   // 0x000000014094FDD0
void sub_000000014094FE30(void*);   // 0x000000014094FE30
void sub_000000014094FE90(void*);   // 0x000000014094FE90
void* sub_0000000140956700(void*);   // 0x0000000140956700
void* sub_0000000140956760(void*);   // 0x0000000140956760
void* sub_0000000140956780(void*);   // 0x0000000140956780
void* sub_00000001409567A0(void*);   // 0x00000001409567A0
void* sub_00000001409567C0(void*);   // 0x00000001409567C0
void* sub_00000001409567E0(void*);   // 0x00000001409567E0
void* sub_0000000140956800(void*);   // 0x0000000140956800
void* sub_0000000140956820(void*);   // 0x0000000140956820
void* sub_0000000140956840(void*);   // 0x0000000140956840
int sub_0000000140956860(void*, void*);   // 0x0000000140956860
void* sub_0000000140956A00(void*);   // 0x0000000140956A00
void* sub_0000000140956AF0(void*);   // 0x0000000140956AF0
void* sub_0000000140956B10(void*);   // 0x0000000140956B10
void sub_0000000140956B70(void*);   // 0x0000000140956B70
void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void sub_0000000140956C30(void*);   // 0x0000000140956C30
void sub_0000000140956C90(void*);   // 0x0000000140956C90
void sub_0000000140956CF0(void*);   // 0x0000000140956CF0
void sub_0000000140956D50(Object_140956D50*);   // 0x0000000140956D50
void sub_0000000140956DB0(void*);   // 0x0000000140956DB0
void sub_0000000140956E10(void*);   // 0x0000000140956E10
void sub_0000000140956ED0(void*);   // 0x0000000140956ED0
void sub_0000000140956F30(void*);   // 0x0000000140956F30
void sub_0000000140956F90(void*);   // 0x0000000140956F90
void* sub_00000001409570B0(void*);   // 0x00000001409570B0
void* sub_00000001409570F0(void*);   // 0x00000001409570F0
void* sub_0000000140957170(void*);   // 0x0000000140957170
bool sub_0000000140958A70(void*);   // 0x0000000140958A70
void* sub_0000000140958AB0(void*);   // 0x0000000140958AB0
void* sub_0000000140958C00(Object_140958C00_1*);   // 0x0000000140958C00
void* sub_0000000140958C30(void*);   // 0x0000000140958C30
void* sub_0000000140959A30(void*);   // 0x0000000140959A30
void* sub_0000000140959A50(void*);   // 0x0000000140959A50
void sub_0000000140959AB0(void*, void*, void*);   // 0x0000000140959AB0
void sub_0000000140959EF0(void*, void*);   // 0x0000000140959EF0
void sub_000000014095B030(void*, void*);   // 0x000000014095B030
void sub_000000014095B1B0(void*, void*);   // 0x000000014095B1B0
void sub_000000014095B270(void*, void*);   // 0x000000014095B270
void sub_000000014095B330(void*, void*);   // 0x000000014095B330
void sub_000000014095B3F0(void*, void*);   // 0x000000014095B3F0
void sub_000000014095B4B0(void*, void*);   // 0x000000014095B4B0
void sub_000000014095B570(void*, void*);   // 0x000000014095B570
void sub_000000014095B630(void*, void*);   // 0x000000014095B630
void sub_000000014095B6F0(void*, void*);   // 0x000000014095B6F0
void sub_000000014095B7B0(void*, void*);   // 0x000000014095B7B0
void sub_000000014095B870(void*, void*);   // 0x000000014095B870
void sub_000000014095B930(void*, void*);   // 0x000000014095B930
void sub_000000014095B9F0(void*, unsigned long long);   // 0x000000014095B9F0
void sub_000000014095BC50(void*, void*);   // 0x000000014095BC50
void sub_000000014095CA60(void*, void*);   // 0x000000014095CA60
void sub_000000014095CA70(void*);   // 0x000000014095CA70
void sub_000000014095CBB0(void*);   // 0x000000014095CBB0
void sub_000000014095CCF0(void*);   // 0x000000014095CCF0
void sub_000000014095CE30(void*);   // 0x000000014095CE30
void sub_000000014095CF70(void*);   // 0x000000014095CF70
void sub_000000014095D0B0(void*);   // 0x000000014095D0B0
void sub_000000014095D1F0(void*);   // 0x000000014095D1F0
void sub_000000014095D330(void*);   // 0x000000014095D330
void sub_000000014095D470(void*);   // 0x000000014095D470
void sub_000000014095D5B0(void*);   // 0x000000014095D5B0
void sub_000000014095D6F0(void*);   // 0x000000014095D6F0
void sub_000000014095D830(void*);   // 0x000000014095D830
void sub_000000014095D970(void*);   // 0x000000014095D970
void sub_000000014095DAB0(void*);   // 0x000000014095DAB0
void sub_000000014095DBF0(void*);   // 0x000000014095DBF0
int sub_000000014095DD40(void*);   // 0x000000014095DD40
void* sub_000000014095DD60(void*);   // 0x000000014095DD60
void* sub_000000014095DD80(void*);   // 0x000000014095DD80
void* sub_000000014095DDA0(void*);   // 0x000000014095DDA0
void* sub_000000014095DDC0(void*);   // 0x000000014095DDC0
void* sub_000000014095DDE0(void*);   // 0x000000014095DDE0
void sub_000000014095DE00(void*, void*);   // 0x000000014095DE00
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
void sub_000000014096E8A0(unsigned char);   // 0x000000014096E8A0
void* sub_0000000140974530(void*, void*);   // 0x0000000140974530
void* sub_0000000140974640(void*, void*);   // 0x0000000140974640
void* sub_0000000140974860(void*, void*);   // 0x0000000140974860
void* sub_0000000140974A80(void*, void*);   // 0x0000000140974A80
void* sub_0000000140974B90(void*, void*);   // 0x0000000140974B90
void* sub_0000000140974CA0(void*, void*);   // 0x0000000140974CA0
void* sub_0000000140974EC0(void*, void*);   // 0x0000000140974EC0
void* sub_00000001409750E0(void*, void*);   // 0x00000001409750E0
void* sub_00000001409751F0(void*, void*);   // 0x00000001409751F0
void* sub_0000000140975300(void*, void*);   // 0x0000000140975300
void* sub_0000000140975410(void*, void*);   // 0x0000000140975410
void* sub_0000000140975520(void*, void*);   // 0x0000000140975520
void* sub_0000000140975630(void*, void*);   // 0x0000000140975630
void* sub_0000000140975740(void*, void*);   // 0x0000000140975740
bool sub_0000000140975E60(void*, void*);   // 0x0000000140975E60
bool sub_0000000140975F20(void*, void*);   // 0x0000000140975F20
bool sub_0000000140975F80(void*, void*);   // 0x0000000140975F80
bool sub_0000000140975FE0(void*, void*);   // 0x0000000140975FE0
bool sub_0000000140976100(void*, void*);   // 0x0000000140976100
bool sub_0000000140976160(void*, void*);   // 0x0000000140976160
bool sub_00000001409761C0(void*, void*);   // 0x00000001409761C0
bool sub_0000000140976280(void*, void*);   // 0x0000000140976280
bool sub_0000000140976340(void*, void*);   // 0x0000000140976340
bool sub_0000000140976400(void*, void*);   // 0x0000000140976400
bool sub_0000000140976460(void*, void*);   // 0x0000000140976460
bool sub_00000001409764C0(void*, void*);   // 0x00000001409764C0
bool sub_0000000140976520(void*, void*);   // 0x0000000140976520
bool sub_0000000140976F60(void*, void*, const void*);   // 0x0000000140976F60
bool sub_00000001409770C0(D2AssertSite*, const char*, const void*);   // 0x00000001409770C0
bool sub_0000000140977250(void*, const void*, const void*, const void*, const void*);   // 0x0000000140977250
bool sub_00000001409773D0(D2AssertSite*, const void*, const void*);   // 0x00000001409773D0
void* sub_0000000140979C70(void*, unsigned char, void*, void*);   // 0x0000000140979C70
void* sub_0000000140979F20(void*, unsigned char, void*, void*);   // 0x0000000140979F20
void* sub_000000014097A1D0(void*, unsigned char, void*, void*);   // 0x000000014097A1D0
void* sub_000000014097A480(void*, unsigned char, void*, void*);   // 0x000000014097A480
void* sub_000000014097A730(void*, unsigned char, void*, void*);   // 0x000000014097A730
void sub_000000014097A9E0(void*, unsigned char, void*, void*);   // 0x000000014097A9E0
void* sub_000000014097AC90(void*, unsigned char, void*, void*);   // 0x000000014097AC90
void sub_000000014097AF40(void*, unsigned char, void*, void*);   // 0x000000014097AF40
void* sub_000000014097B1F0(void*, unsigned char, void*, void*);   // 0x000000014097B1F0
void* sub_000000014097B4A0(void*, unsigned char, void*, void*);   // 0x000000014097B4A0
void sub_000000014097B750(void*, unsigned char, void*, void*);   // 0x000000014097B750
void* sub_000000014097BA00(void*, unsigned char, void*, void*);   // 0x000000014097BA00
void* sub_000000014097BCB0(void*, unsigned char, void*, void*);   // 0x000000014097BCB0
void sub_000000014097BF60(void*, unsigned char, void*, void*);   // 0x000000014097BF60
void* sub_000000014097C210(void*, unsigned char, void*, void*);   // 0x000000014097C210
void* sub_000000014097C4C0(void*, unsigned char, void*, void*);   // 0x000000014097C4C0
void* sub_000000014097C970(void*, unsigned char, void*, void*);   // 0x000000014097C970
void* sub_000000014097C9E0(void*, unsigned char, void*, void*);   // 0x000000014097C9E0
void* sub_000000014097CC90(void*, unsigned char, void*, void*);   // 0x000000014097CC90
void sub_000000014097E250(void*);   // 0x000000014097E250
void* sub_0000000140982260(void*);   // 0x0000000140982260
void* sub_00000001409824E0(void*, void*);   // 0x00000001409824E0
void* sub_0000000140982510(void*, void*);   // 0x0000000140982510
void* sub_0000000140982540(void*, void*);   // 0x0000000140982540
void* sub_0000000140982570(void*, void*);   // 0x0000000140982570
void* sub_00000001409825A0(void*, void*);   // 0x00000001409825A0
void* sub_0000000140982630(void*, void*);   // 0x0000000140982630
void* sub_0000000140982660(void*, void*);   // 0x0000000140982660
void* sub_0000000140982690(void*, void*);   // 0x0000000140982690
void* sub_00000001409826F0(void*, void*);   // 0x00000001409826F0
void* sub_0000000140982750(void*, void*);   // 0x0000000140982750
void* sub_00000001409827B0(void*, void*);   // 0x00000001409827B0
void* sub_00000001409827E0(void*, void*);   // 0x00000001409827E0
void* sub_0000000140982810(void*, void*);   // 0x0000000140982810
void* sub_0000000140982840(void*, void*);   // 0x0000000140982840
void* sub_00000001409834B0(void*);   // 0x00000001409834B0
void* sub_00000001409834D0(void*);   // 0x00000001409834D0
void* sub_00000001409834F0(void*);   // 0x00000001409834F0
void* sub_0000000140983510(void*);   // 0x0000000140983510
void* sub_0000000140983530(void*);   // 0x0000000140983530
void* sub_0000000140983590(void*);   // 0x0000000140983590
void* sub_00000001409835B0(void*);   // 0x00000001409835B0
void* sub_00000001409835D0(void*);   // 0x00000001409835D0
void* sub_0000000140983610(void*);   // 0x0000000140983610
void* sub_0000000140983650(void*);   // 0x0000000140983650
void* sub_0000000140983690(void*);   // 0x0000000140983690
void* sub_00000001409836B0(void*);   // 0x00000001409836B0
void* sub_00000001409836D0(void*);   // 0x00000001409836D0
void* sub_00000001409836F0(void*);   // 0x00000001409836F0
void* sub_0000000140983D00(void*);   // 0x0000000140983D00
void* sub_0000000140983D20(void*);   // 0x0000000140983D20
void* sub_0000000140983D40(void*);   // 0x0000000140983D40
void* sub_0000000140983D60(void*);   // 0x0000000140983D60
void* sub_0000000140983D80(void*);   // 0x0000000140983D80
void* sub_0000000140983DE0(void*);   // 0x0000000140983DE0
void* sub_0000000140983E00(void*);   // 0x0000000140983E00
void* sub_0000000140983E20(void*);   // 0x0000000140983E20
void* sub_0000000140983E60(void*);   // 0x0000000140983E60
void* sub_0000000140983EA0(void*);   // 0x0000000140983EA0
void* sub_0000000140983EE0(void*);   // 0x0000000140983EE0
void* sub_0000000140983F00(void*);   // 0x0000000140983F00
void* sub_0000000140983F20(void*);   // 0x0000000140983F20
void* sub_0000000140983F40(void*);   // 0x0000000140983F40
void* sub_0000000140983F60(void*, void*, void*, void*);   // 0x0000000140983F60
void* sub_0000000140983FE0(void*);   // 0x0000000140983FE0
void* sub_0000000140984010(void*);   // 0x0000000140984010
void* sub_00000001409843F0(void*);   // 0x00000001409843F0
void* sub_0000000140984670(void*);   // 0x0000000140984670
void* sub_00000001409866E0(void*, void*);   // 0x00000001409866E0
void* sub_0000000140986710(void*, void*);   // 0x0000000140986710
void* sub_0000000140986AC0(void*, void*);   // 0x0000000140986AC0
void* sub_0000000140986CD0(void*, void*);   // 0x0000000140986CD0
void* sub_0000000140986D00(void*, void*);   // 0x0000000140986D00
void* sub_0000000140986D30(void*, void*);   // 0x0000000140986D30
void* sub_0000000140986FC0(void*, void*);   // 0x0000000140986FC0
void* sub_00000001409872D0(void*, void*);   // 0x00000001409872D0
void* sub_0000000140987570(void*, void*);   // 0x0000000140987570
void* sub_0000000140987660(void*, void*);   // 0x0000000140987660
void* sub_0000000140987710(void*, void*);   // 0x0000000140987710
void* sub_0000000140987770(void*, void*);   // 0x0000000140987770
void* sub_0000000140987A70(void*, void*);   // 0x0000000140987A70
void* sub_0000000140987E20(void*, void*);   // 0x0000000140987E20
void* sub_0000000140987E80(void*, void*);   // 0x0000000140987E80
void* sub_0000000140988010(void*);   // 0x0000000140988010
void* sub_0000000140989170(void*);   // 0x0000000140989170
void* sub_00000001409891A0(void*, void*);   // 0x00000001409891A0
void* sub_0000000140989200(void*);   // 0x0000000140989200
void* sub_0000000140989660(void*, void*);   // 0x0000000140989660
void* sub_00000001409896D0(void*, void*);   // 0x00000001409896D0
void* sub_00000001409897F0(void*, void*);   // 0x00000001409897F0
void* sub_0000000140989850(void*, void*);   // 0x0000000140989850
void* sub_00000001409898B0(void*, void*);   // 0x00000001409898B0
void* sub_0000000140989910(void*, void*);   // 0x0000000140989910
void* sub_0000000140989970(void*, void*);   // 0x0000000140989970
void* sub_0000000140989AC0(void*, void*);   // 0x0000000140989AC0
void* sub_0000000140989B20(void*, void*);   // 0x0000000140989B20
void* sub_0000000140989B80(void*, void*);   // 0x0000000140989B80
void* sub_0000000140989C40(void*, void*);   // 0x0000000140989C40
void* sub_0000000140989D00(void*, void*);   // 0x0000000140989D00
void* sub_0000000140989DC0(void*, void*);   // 0x0000000140989DC0
void* sub_0000000140989E20(void*, void*);   // 0x0000000140989E20
void* sub_0000000140989E80(void*);   // 0x0000000140989E80
void* sub_0000000140989EB0(void*, void*);   // 0x0000000140989EB0
void* sub_0000000140989F10(void*, void*);   // 0x0000000140989F10
void* sub_000000014098A260(Object_14098A260*);   // 0x000000014098A260
void sub_000000014098A9C0(void*);   // 0x000000014098A9C0
void sub_000000014098A9E0(void*);   // 0x000000014098A9E0
void sub_000000014098AA00(void*);   // 0x000000014098AA00
void sub_000000014098AA40(void*);   // 0x000000014098AA40
void sub_000000014098AA60(void*);   // 0x000000014098AA60
void* sub_000000014098AAE0(void*, void*);   // 0x000000014098AAE0
void* sub_000000014098AB40(void*, void*);   // 0x000000014098AB40
void* sub_000000014098ABA0(void*, void*);   // 0x000000014098ABA0
void* sub_000000014098AC00(void*, void*);   // 0x000000014098AC00
void* sub_000000014098AC60(void*, void*);   // 0x000000014098AC60
void* sub_000000014098AD80(void*, void*);   // 0x000000014098AD80
void* sub_000000014098ADE0(void*, void*);   // 0x000000014098ADE0
void* sub_000000014098AE40(void*, void*);   // 0x000000014098AE40
void* sub_000000014098AF00(void*, void*);   // 0x000000014098AF00
void* sub_000000014098AFC0(void*, void*);   // 0x000000014098AFC0
void* sub_000000014098B080(void*, void*);   // 0x000000014098B080
void sub_000000014098B0E0(void*, void*);   // 0x000000014098B0E0
void* sub_000000014098B140(void*, void*);   // 0x000000014098B140
void* sub_000000014098B1A0(void*, void*);   // 0x000000014098B1A0
void sub_000000014098B200(void*, void*);   // 0x000000014098B200
void* sub_000000014098B260(void*, void*);   // 0x000000014098B260
void sub_000000014098B2C0(void*, void*);   // 0x000000014098B2C0
void sub_000000014098B320(void*, void*);   // 0x000000014098B320
void sub_000000014098B380(void*, void*);   // 0x000000014098B380
void sub_000000014098B3E0(void*, void*);   // 0x000000014098B3E0
void sub_000000014098B440(void*, void*);   // 0x000000014098B440
void* sub_000000014098B4A0(void*, void*);   // 0x000000014098B4A0
void sub_000000014098B500(void*, void*);   // 0x000000014098B500
void sub_000000014098B560(void*, void*);   // 0x000000014098B560
void sub_000000014098B5C0(void*, void*);   // 0x000000014098B5C0
void sub_000000014098B620(void*, void*);   // 0x000000014098B620
void sub_000000014098B680(void*, void*);   // 0x000000014098B680
void sub_000000014098B6E0(void*, void*);   // 0x000000014098B6E0
void sub_000000014098B740(void*, void*);   // 0x000000014098B740
void* sub_000000014098B7F0(void*, void*);   // 0x000000014098B7F0
void* sub_000000014098B860(void*, void*);   // 0x000000014098B860
void* sub_000000014098B8D0(void*, void*);   // 0x000000014098B8D0
void sub_000000014098B940(void*, void*);   // 0x000000014098B940
int sub_000000014098B9B0(void*, void*);   // 0x000000014098B9B0
void* sub_000000014098BB00(void*, void*);   // 0x000000014098BB00
void* sub_000000014098BB70(void*, void*);   // 0x000000014098BB70
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
int sub_000000014098BCC0(void*, void*);   // 0x000000014098BCC0
int sub_000000014098BD30(void*, void*);   // 0x000000014098BD30
void* sub_000000014098BDA0(void*, void*);   // 0x000000014098BDA0
void* sub_000000014098BE10(void*);   // 0x000000014098BE10
void* sub_000000014098BE20(void*);   // 0x000000014098BE20
void* sub_000000014098BE30(void*);   // 0x000000014098BE30
void* sub_000000014098BE40(void*);   // 0x000000014098BE40
void* sub_000000014098BE50(void*);   // 0x000000014098BE50
void* sub_000000014098BE80(void*);   // 0x000000014098BE80
void* sub_000000014098BE90(void*);   // 0x000000014098BE90
void* sub_000000014098BEA0(void*);   // 0x000000014098BEA0
void* sub_000000014098BEC0(void*);   // 0x000000014098BEC0
void* sub_000000014098BEE0(void*);   // 0x000000014098BEE0
void* sub_000000014098BF00(void*);   // 0x000000014098BF00
void* sub_000000014098BF10(void*);   // 0x000000014098BF10
void* sub_000000014098BF20(void*);   // 0x000000014098BF20
void* sub_000000014098BF30(void*);   // 0x000000014098BF30
void* sub_000000014098BF60(void*);   // 0x000000014098BF60
void* sub_000000014098BFA0(void*);   // 0x000000014098BFA0
void* sub_000000014098BFC0(void*);   // 0x000000014098BFC0
void* sub_000000014098BFE0(void*);   // 0x000000014098BFE0
void* sub_000000014098C040(void*);   // 0x000000014098C040
void* sub_000000014098C060(void*);   // 0x000000014098C060
void* sub_000000014098C080(void*);   // 0x000000014098C080
void* sub_000000014098C0C0(void*);   // 0x000000014098C0C0
void* sub_000000014098C100(void*);   // 0x000000014098C100
void* sub_000000014098C140(void*);   // 0x000000014098C140
void* sub_000000014098C160(void*);   // 0x000000014098C160
void* sub_000000014098C180(void*);   // 0x000000014098C180
void* sub_000000014098C1A0(void*);   // 0x000000014098C1A0
void* sub_000000014098C210(void*);   // 0x000000014098C210
void* sub_000000014098C220(void*);   // 0x000000014098C220
void* sub_000000014098C230(void*);   // 0x000000014098C230
void* sub_000000014098C240(void*);   // 0x000000014098C240
void* sub_000000014098C250(void*);   // 0x000000014098C250
void* sub_000000014098C280(void*);   // 0x000000014098C280
void* sub_000000014098C290(void*);   // 0x000000014098C290
void* sub_000000014098C2A0(void*);   // 0x000000014098C2A0
void* sub_000000014098C2C0(void*);   // 0x000000014098C2C0
void* sub_000000014098C2E0(void*);   // 0x000000014098C2E0
void* sub_000000014098C300(void*);   // 0x000000014098C300
void sub_000000014098C310(void*);   // 0x000000014098C310
void* sub_000000014098C320(void*);   // 0x000000014098C320
void* sub_000000014098C330(void*);   // 0x000000014098C330
void* sub_000000014098C450(void*);   // 0x000000014098C450
void* sub_000000014098C600(void*);   // 0x000000014098C600
unsigned short sub_000000014098DDB0(void*, void*);   // 0x000000014098DDB0
unsigned short sub_000000014098FA50(void*, void*);   // 0x000000014098FA50
void sub_0000000140990260(void*, int);   // 0x0000000140990260
void* sub_0000000140998690(void*);   // 0x0000000140998690
void* sub_00000001409986D0(void*);   // 0x00000001409986D0
void* sub_00000001409986F0(void*);   // 0x00000001409986F0
void* sub_0000000140998710(void*);   // 0x0000000140998710
void* sub_0000000140998770(void*);   // 0x0000000140998770
void* sub_0000000140998790(void*);   // 0x0000000140998790
void* sub_00000001409987B0(void*);   // 0x00000001409987B0
void* sub_0000000140998830(void*);   // 0x0000000140998830
void* sub_0000000140998870(void*);   // 0x0000000140998870
void* sub_0000000140998890(void*);   // 0x0000000140998890
void* sub_00000001409988B0(void*);   // 0x00000001409988B0
void* sub_00000001409988D0(void*);   // 0x00000001409988D0
void* sub_0000000140998A60(void*);   // 0x0000000140998A60
void* sub_0000000140998AE0(void*);   // 0x0000000140998AE0
void* sub_0000000140998B40(void*);   // 0x0000000140998B40
void* sub_0000000140998B60(void*);   // 0x0000000140998B60
void* sub_0000000140998B80(void*);   // 0x0000000140998B80
void* sub_0000000140998BC0(void*);   // 0x0000000140998BC0
void* sub_0000000140998C00(void*);   // 0x0000000140998C00
void* sub_0000000140998C20(void*);   // 0x0000000140998C20
void* sub_0000000140998C60(void*);   // 0x0000000140998C60
void sub_0000000140998C80(void*);   // 0x0000000140998C80
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
void sub_0000000140998D40(void*);   // 0x0000000140998D40
void sub_0000000140998DA0(void*);   // 0x0000000140998DA0
void sub_0000000140998E00(void*);   // 0x0000000140998E00
void sub_0000000140998E60(void*);   // 0x0000000140998E60
void sub_0000000140998EC0(void*);   // 0x0000000140998EC0
void sub_0000000140998F20(void*);   // 0x0000000140998F20
void sub_0000000140998F80(void*);   // 0x0000000140998F80
void sub_0000000140999040(void*);   // 0x0000000140999040
void sub_00000001409990A0(void*);   // 0x00000001409990A0
void sub_0000000140999100(void*);   // 0x0000000140999100
void sub_0000000140999160(void*);   // 0x0000000140999160
void sub_00000001409991C0(void*);   // 0x00000001409991C0
void sub_0000000140999220(void*);   // 0x0000000140999220
void* sub_00000001409994A0(void*);   // 0x00000001409994A0
void* sub_00000001409994E0(void*);   // 0x00000001409994E0
void* sub_0000000140999580(void*);   // 0x0000000140999580
bool sub_0000000140999820(void*);   // 0x0000000140999820
void* sub_00000001409998F0(Object_1409998F0_1*);   // 0x00000001409998F0
void* sub_0000000140999980(void*);   // 0x0000000140999980
void* sub_00000001409999F0(void*);   // 0x00000001409999F0
void* sub_0000000140999A20(Object_140999A20_1*);   // 0x0000000140999A20
void* sub_0000000140999A60(void*);   // 0x0000000140999A60
void* sub_0000000140999AB0(void*);   // 0x0000000140999AB0
void* sub_0000000140999AE0(Object_140999AE0_1*);   // 0x0000000140999AE0
void* sub_0000000140999B30(Object_140999B30_1*);   // 0x0000000140999B30
void* sub_000000014099AFB0(Object_14099AFB0*, void*, void*);   // 0x000000014099AFB0
void sub_000000014099D130(void*, void*);   // 0x000000014099D130
void sub_000000014099D8C0(void*, void*);   // 0x000000014099D8C0
void sub_000000014099D980(void*, void*);   // 0x000000014099D980
void sub_000000014099DA40(void*, void*);   // 0x000000014099DA40
void sub_000000014099DB00(void*, void*);   // 0x000000014099DB00
void sub_000000014099DBC0(void*, void*);   // 0x000000014099DBC0
void sub_000000014099DC80(void*, void*);   // 0x000000014099DC80
void sub_000000014099DEC0(void*, void*);   // 0x000000014099DEC0
void sub_000000014099DF80(void*, void*);   // 0x000000014099DF80
void sub_000000014099E040(void*, void*);   // 0x000000014099E040
void sub_000000014099E1C0(void*, void*);   // 0x000000014099E1C0
void sub_000000014099E340(void*, void*);   // 0x000000014099E340
void sub_000000014099E4C0(void*, void*);   // 0x000000014099E4C0
void sub_000000014099E580(void*, void*);   // 0x000000014099E580
void sub_000000014099E700(void*, void*);   // 0x000000014099E700
void sub_000000014099E7C0(void*, void*);   // 0x000000014099E7C0
void sub_000000014099E940(void*, void*);   // 0x000000014099E940
void sub_000000014099EA70(void*, void*);   // 0x000000014099EA70
void sub_000000014099F720(void*, void*);   // 0x000000014099F720
void sub_000000014099FAA0(void*, void*);   // 0x000000014099FAA0
void sub_000000014099FBC0(void*, void*);   // 0x000000014099FBC0
void sub_00000001409A01B0(void*);   // 0x00000001409A01B0
void sub_00000001409A02F0(void*);   // 0x00000001409A02F0
void sub_00000001409A0430(void*);   // 0x00000001409A0430
void sub_00000001409A0570(void*);   // 0x00000001409A0570
void sub_00000001409A06B0(void*);   // 0x00000001409A06B0
void sub_00000001409A07F0(void*);   // 0x00000001409A07F0
void sub_00000001409A0930(void*);   // 0x00000001409A0930
void sub_00000001409A0A70(void*);   // 0x00000001409A0A70
void sub_00000001409A0BB0(void*);   // 0x00000001409A0BB0
void sub_00000001409A0CF0(void*);   // 0x00000001409A0CF0
void sub_00000001409A0E30(void*);   // 0x00000001409A0E30
void sub_00000001409A0F70(void*);   // 0x00000001409A0F70
void sub_00000001409A10B0(void*);   // 0x00000001409A10B0
void sub_00000001409A11F0(void*);   // 0x00000001409A11F0
void sub_00000001409A1330(void*);   // 0x00000001409A1330
void sub_00000001409A1470(void*);   // 0x00000001409A1470
void sub_00000001409A15B0(void*);   // 0x00000001409A15B0
void sub_00000001409A16F0(void*);   // 0x00000001409A16F0
void sub_00000001409A1830(void*);   // 0x00000001409A1830
void sub_00000001409A1970(void*);   // 0x00000001409A1970
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
void* sub_00000001409A1AD0(void*);   // 0x00000001409A1AD0
void* sub_00000001409A1AF0(void*);   // 0x00000001409A1AF0
void* sub_00000001409A1B10(void*);   // 0x00000001409A1B10
void* sub_00000001409A1B30(void*);   // 0x00000001409A1B30
void* sub_00000001409A1B50(void*);   // 0x00000001409A1B50
void* sub_00000001409A1B70(void*);   // 0x00000001409A1B70
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
void* sub_00000001409A1BB0(void*);   // 0x00000001409A1BB0
void* sub_00000001409A1BD0(void*);   // 0x00000001409A1BD0
void* sub_00000001409A1BF0(void*);   // 0x00000001409A1BF0
void* sub_00000001409A1C10(void*);   // 0x00000001409A1C10
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void sub_00000001409B86E0(void*, void*);   // 0x00000001409B86E0
void* sub_00000001409B8C60(void*, void*);   // 0x00000001409B8C60
void* sub_00000001409B8D70(void*, void*);   // 0x00000001409B8D70
void sub_00000001409B8EE0(void*, void*);   // 0x00000001409B8EE0
void* sub_00000001409B9040(void*, void*);   // 0x00000001409B9040
void* sub_00000001409B9150(void*, void*);   // 0x00000001409B9150
void* sub_00000001409B9260(void*, void*);   // 0x00000001409B9260
void* sub_00000001409B9370(void*, void*);   // 0x00000001409B9370
void* sub_00000001409B9480(void*, void*);   // 0x00000001409B9480
void* sub_00000001409B94E0(void*, void*);   // 0x00000001409B94E0
void* sub_00000001409B9640(void*, void*);   // 0x00000001409B9640
void sub_00000001409B9790(void*, void*);   // 0x00000001409B9790
void* sub_00000001409B9970(void*, void*);   // 0x00000001409B9970
bool sub_00000001409B9A60(void*, void*);   // 0x00000001409B9A60
bool sub_00000001409B9AC0(void*, void*);   // 0x00000001409B9AC0
bool sub_00000001409B9B20(void*, void*);   // 0x00000001409B9B20
bool sub_00000001409B9B80(void*, void*);   // 0x00000001409B9B80
bool sub_00000001409B9BE0(void*, void*);   // 0x00000001409B9BE0
bool sub_00000001409B9C40(void*, void*);   // 0x00000001409B9C40
bool sub_00000001409B9CA0(void*, void*);   // 0x00000001409B9CA0
bool sub_00000001409B9D00(void*, void*);   // 0x00000001409B9D00
bool sub_00000001409B9D70(Array_1409C8CC0*, Array_1409C8CC0*);   // 0x00000001409B9D70
bool sub_00000001409B9D80(Array_1409C8EA0*, Array_1409C8EA0*);   // 0x00000001409B9D80
bool sub_00000001409B9D90(Array_1409C9080*, Array_1409C9080*);   // 0x00000001409B9D90
bool sub_00000001409B9DA0(Array_1409C9260*, Array_1409C9260*);   // 0x00000001409B9DA0
bool sub_00000001409B9DB0(Array_1409C9440*, Array_1409C9440*);   // 0x00000001409B9DB0
bool sub_00000001409B9DD0(Array_1409C9800*, Array_1409C9800*);   // 0x00000001409B9DD0
bool sub_00000001409B9DE0(Array_1409C99E0*, Array_1409C99E0*);   // 0x00000001409B9DE0
bool sub_00000001409BA200(void*, void*, const void*, const void*);   // 0x00000001409BA200
bool sub_00000001409BA390(void*, void*, const void*, const void*);   // 0x00000001409BA390
void sub_00000001409BB6B0(void*, unsigned char, void*, void*);   // 0x00000001409BB6B0
void* sub_00000001409BBBA0(void*, unsigned char, void*, void*);   // 0x00000001409BBBA0
void* sub_00000001409BBE50(void*, unsigned char, void*, void*);   // 0x00000001409BBE50
void* sub_00000001409BC100(void*, unsigned char, void*, void*);   // 0x00000001409BC100
void* sub_00000001409BC3B0(void*, unsigned char, void*, void*);   // 0x00000001409BC3B0
void* sub_00000001409BC660(void*, unsigned char, void*, void*);   // 0x00000001409BC660
void* sub_00000001409BCB10(void*, unsigned char, void*, void*);   // 0x00000001409BCB10
void* sub_00000001409BCB80(void*, unsigned char, void*, void*);   // 0x00000001409BCB80
void sub_00000001409BDA20(void*);   // 0x00000001409BDA20
void sub_00000001409BE0C0(Array_1409C8CC0*, void*, void*, unsigned char);   // 0x00000001409BE0C0
void sub_00000001409BE1F0(Array_1409C8EA0*, void*, void*, unsigned char);   // 0x00000001409BE1F0
void sub_00000001409BE320(Array_1409C9080*, void*, void*, unsigned char);   // 0x00000001409BE320
void sub_00000001409BE450(Array_1409C9260*, void*, void*, unsigned char);   // 0x00000001409BE450
void sub_00000001409BE580(Array_1409C9440*, void*, void*, unsigned char);   // 0x00000001409BE580
void sub_00000001409BE7E0(Array_1409C9800*, void*, void*, unsigned char);   // 0x00000001409BE7E0
void sub_00000001409BE910(Array_1409C99E0*, void*, void*, unsigned char);   // 0x00000001409BE910
void sub_00000001409BEAD0(void*, void*, unsigned char);   // 0x00000001409BEAD0
void sub_00000001409BED90(Object_1409BED90*, Object_1409BED90*, unsigned char);   // 0x00000001409BED90
void* sub_00000001409BFB50(void*);   // 0x00000001409BFB50
void* sub_00000001409BFB60(void*);   // 0x00000001409BFB60
void* sub_00000001409BFB70(void*);   // 0x00000001409BFB70
void* sub_00000001409BFB80(void*);   // 0x00000001409BFB80
void* sub_00000001409BFB90(void*);   // 0x00000001409BFB90
void* sub_00000001409BFBB0(void*);   // 0x00000001409BFBB0
void* sub_00000001409BFCA0(void*, void*);   // 0x00000001409BFCA0
void* sub_00000001409BFCD0(void*, void*);   // 0x00000001409BFCD0
void* sub_00000001409BFD00(void*, void*);   // 0x00000001409BFD00
void* sub_00000001409BFD30(void*, void*);   // 0x00000001409BFD30
void* sub_00000001409BFD60(void*, void*);   // 0x00000001409BFD60
void* sub_00000001409BFD90(void*, void*);   // 0x00000001409BFD90
void* sub_00000001409BFDC0(void*, void*);   // 0x00000001409BFDC0
void* sub_00000001409BFDF0(void*, void*);   // 0x00000001409BFDF0
void* sub_00000001409BFF30(void*);   // 0x00000001409BFF30
void* sub_00000001409BFFE0(void*);   // 0x00000001409BFFE0
void* sub_00000001409C0300(void*);   // 0x00000001409C0300
void* sub_00000001409C03B0(void*);   // 0x00000001409C03B0
void* sub_00000001409C0460(void*);   // 0x00000001409C0460
void* sub_00000001409C0470(void*);   // 0x00000001409C0470
void* sub_00000001409C0480(void*);   // 0x00000001409C0480
void* sub_00000001409C04B0(void*);   // 0x00000001409C04B0
void* sub_00000001409C04D0(void*);   // 0x00000001409C04D0
void* sub_00000001409C04F0(void*);   // 0x00000001409C04F0
void* sub_00000001409C0510(void*);   // 0x00000001409C0510
void* sub_00000001409C0530(void*);   // 0x00000001409C0530
void* sub_00000001409C0550(void*);   // 0x00000001409C0550
void* sub_00000001409C0570(void*);   // 0x00000001409C0570
void* sub_00000001409C0590(void*);   // 0x00000001409C0590
void* sub_00000001409C0810(void*);   // 0x00000001409C0810
void* sub_00000001409C0850(void*);   // 0x00000001409C0850
void* sub_00000001409C0870(void*);   // 0x00000001409C0870
void* sub_00000001409C0890(void*);   // 0x00000001409C0890
void* sub_00000001409C08B0(void*);   // 0x00000001409C08B0
void* sub_00000001409C08D0(void*);   // 0x00000001409C08D0
void* sub_00000001409C08F0(void*);   // 0x00000001409C08F0
void* sub_00000001409C0910(void*);   // 0x00000001409C0910
void* sub_00000001409C0930(void*);   // 0x00000001409C0930
void* sub_00000001409C0B10(void*);   // 0x00000001409C0B10
void* sub_00000001409C0B30(void*);   // 0x00000001409C0B30
void* sub_00000001409C0B40(void*);   // 0x00000001409C0B40
void* sub_00000001409C0B50(void*);   // 0x00000001409C0B50
void* sub_00000001409C0B60(void*);   // 0x00000001409C0B60
void* sub_00000001409C0B70(void*);   // 0x00000001409C0B70
void* sub_00000001409C0B90(void*);   // 0x00000001409C0B90
void sub_00000001409C14D0(void*, void*, void*, unsigned char);   // 0x00000001409C14D0
void* sub_00000001409C1F90(void*, void*);   // 0x00000001409C1F90
void* sub_00000001409C20B0(void*, void*);   // 0x00000001409C20B0
void* sub_00000001409C2420(void*, void*);   // 0x00000001409C2420
void* sub_00000001409C2580(void*, void*);   // 0x00000001409C2580
void* sub_00000001409C25E0(void*, void*);   // 0x00000001409C25E0
void* sub_00000001409C27C0(void*, void*, void*);   // 0x00000001409C27C0
void* sub_00000001409C2880(void*, void*);   // 0x00000001409C2880
void* sub_00000001409C2B10(void*, void*);   // 0x00000001409C2B10
void* sub_00000001409C2BB0(void*, void*);   // 0x00000001409C2BB0
void* sub_00000001409C2BE0(void*, void*);   // 0x00000001409C2BE0
void* sub_00000001409C2E30(void*, void*);   // 0x00000001409C2E30
void* sub_00000001409C2E80(void*, void*);   // 0x00000001409C2E80
void* sub_00000001409C2F10(void*, void*);   // 0x00000001409C2F10
void sub_00000001409C3630(void*);   // 0x00000001409C3630
void** sub_00000001409C3690(void**, void*);   // 0x00000001409C3690
void** sub_00000001409C36C0(void**, void*);   // 0x00000001409C36C0
void** sub_00000001409C36F0(void**, void*);   // 0x00000001409C36F0
void** sub_00000001409C3720(void**, void*);   // 0x00000001409C3720
void** sub_00000001409C3750(void**, void*);   // 0x00000001409C3750
void** sub_00000001409C37B0(void**, void*);   // 0x00000001409C37B0
void** sub_00000001409C37E0(void**, void*);   // 0x00000001409C37E0
void* sub_00000001409C38D0(void*, void*);   // 0x00000001409C38D0
void* sub_00000001409C3930(void*, void*);   // 0x00000001409C3930
void* sub_00000001409C3990(void*, void*);   // 0x00000001409C3990
void* sub_00000001409C39F0(void*, void*);   // 0x00000001409C39F0
void* sub_00000001409C3A50(void*, void*);   // 0x00000001409C3A50
void* sub_00000001409C3AB0(void*, void*);   // 0x00000001409C3AB0
void* sub_00000001409C3B10(void*, void*);   // 0x00000001409C3B10
void* sub_00000001409C3B70(void*);   // 0x00000001409C3B70
void* sub_00000001409C3BA0(void*, void*);   // 0x00000001409C3BA0
void sub_00000001409C4020(void*);   // 0x00000001409C4020
float sub_00000001409C4090(void*);   // 0x00000001409C4090
void sub_00000001409C4520(void*);   // 0x00000001409C4520
void sub_00000001409C4540(void*);   // 0x00000001409C4540
void sub_00000001409C4580(void*);   // 0x00000001409C4580
void* sub_00000001409C4620(void*, void*);   // 0x00000001409C4620
void* sub_00000001409C4680(void*, void*);   // 0x00000001409C4680
void* sub_00000001409C46E0(void*, void*);   // 0x00000001409C46E0
void* sub_00000001409C4740(void*, void*);   // 0x00000001409C4740
void* sub_00000001409C47A0(void*, void*);   // 0x00000001409C47A0
void sub_00000001409C4800(void*, void*);   // 0x00000001409C4800
void* sub_00000001409C4860(void*, void*);   // 0x00000001409C4860
void* sub_00000001409C48C0(void*, void*);   // 0x00000001409C48C0
void sub_00000001409C4920(void*, void*);   // 0x00000001409C4920
void sub_00000001409C4980(void*, void*);   // 0x00000001409C4980
void sub_00000001409C49E0(void*, void*);   // 0x00000001409C49E0
void sub_00000001409C4A40(void*, void*);   // 0x00000001409C4A40
void sub_00000001409C4AA0(void*, void*);   // 0x00000001409C4AA0
void sub_00000001409C4B00(void*, void*);   // 0x00000001409C4B00
void sub_00000001409C4B60(void*, void*);   // 0x00000001409C4B60
void sub_00000001409C4BC0(void*, void*);   // 0x00000001409C4BC0
void* sub_00000001409C4C20(void*, void*);   // 0x00000001409C4C20
void* sub_00000001409C4C90(void*, void*);   // 0x00000001409C4C90
void* sub_00000001409C4D00(void*, void*);   // 0x00000001409C4D00
void* sub_00000001409C4F30(void*, void*);   // 0x00000001409C4F30
void* sub_00000001409C5080(void*, void*);   // 0x00000001409C5080
void* sub_00000001409C5100(void*);   // 0x00000001409C5100
void* sub_00000001409C5110(void*);   // 0x00000001409C5110
void* sub_00000001409C5120(void*);   // 0x00000001409C5120
void* sub_00000001409C5130(void*);   // 0x00000001409C5130
void* sub_00000001409C5140(void*);   // 0x00000001409C5140
void* sub_00000001409C5150(void*);   // 0x00000001409C5150
void* sub_00000001409C5160(void*);   // 0x00000001409C5160
void* sub_00000001409C5170(void*);   // 0x00000001409C5170
void* sub_00000001409C51A0(void*);   // 0x00000001409C51A0
void* sub_00000001409C51C0(void*);   // 0x00000001409C51C0
void* sub_00000001409C51E0(void*);   // 0x00000001409C51E0
void* sub_00000001409C5200(void*);   // 0x00000001409C5200
void* sub_00000001409C5220(void*);   // 0x00000001409C5220
void* sub_00000001409C5240(void*);   // 0x00000001409C5240
void* sub_00000001409C5260(void*);   // 0x00000001409C5260
void* sub_00000001409C5280(void*);   // 0x00000001409C5280
void* sub_00000001409C52B0(void*);   // 0x00000001409C52B0
void* sub_00000001409C52C0(void*);   // 0x00000001409C52C0
void* sub_00000001409C52D0(void*);   // 0x00000001409C52D0
void* sub_00000001409C52E0(void*);   // 0x00000001409C52E0
void* sub_00000001409C52F0(void*);   // 0x00000001409C52F0
void sub_00000001409C5300(void*);   // 0x00000001409C5300
void* sub_00000001409C5310(void*);   // 0x00000001409C5310
void* sub_00000001409C5320(void*);   // 0x00000001409C5320
void* sub_00000001409C5540(void*, void*, void*);   // 0x00000001409C5540
bool sub_00000001409C6490(int*, Object_1409C6490*);   // 0x00000001409C6490
void* sub_00000001409C6780(void*, void*, void*);   // 0x00000001409C6780
bool sub_00000001409C73C0(void*, void*);   // 0x00000001409C73C0
void* sub_00000001409C8380(void*);   // 0x00000001409C8380
void* sub_00000001409C83C0(void*);   // 0x00000001409C83C0
void sub_00000001409C9C80(void*);   // 0x00000001409C9C80
void sub_00000001409CAF10(Array_1409C8CC0*, Element_1409C8CC0*);   // 0x00000001409CAF10
void sub_00000001409CAF60(Array_1409C8EA0*, Element_1409C8EA0*);   // 0x00000001409CAF60
void sub_00000001409CAFB0(Array_1409C9080*, Element_1409C9080*);   // 0x00000001409CAFB0
void sub_00000001409CB000(Array_1409C9260*, Element_1409C9260*);   // 0x00000001409CB000
void sub_00000001409CB050(Array_1409C9440*, Element_1409C9440*);   // 0x00000001409CB050
void sub_00000001409CB140(Array_1409C9800*, Element_1409C9800*);   // 0x00000001409CB140
void sub_00000001409CB1E0(Array_1409C99E0*, Element_1409C99E0*);   // 0x00000001409CB1E0
void* sub_00000001409CC040(void*);   // 0x00000001409CC040
void* sub_00000001409CC060(void*);   // 0x00000001409CC060
void* sub_00000001409CC080(void*);   // 0x00000001409CC080
void* sub_00000001409CC0A0(void*);   // 0x00000001409CC0A0
void* sub_00000001409CC0C0(void*);   // 0x00000001409CC0C0
void* sub_00000001409CC0E0(void*);   // 0x00000001409CC0E0
void* sub_00000001409CC100(void*);   // 0x00000001409CC100
void* sub_00000001409CC120(void*);   // 0x00000001409CC120
void* sub_00000001409CC140(void*);   // 0x00000001409CC140
void* sub_00000001409CC1A0(void*);   // 0x00000001409CC1A0
void* sub_00000001409CC1C0(void*);   // 0x00000001409CC1C0
void* sub_00000001409CC1E0(void*);   // 0x00000001409CC1E0
void* sub_00000001409CC200(void*);   // 0x00000001409CC200
void* sub_00000001409CC220(void*);   // 0x00000001409CC220
void* sub_00000001409CC260(void*);   // 0x00000001409CC260
void sub_00000001409CC280(void*);   // 0x00000001409CC280
void sub_00000001409CC2E0(void*);   // 0x00000001409CC2E0
void sub_00000001409CC400(void*);   // 0x00000001409CC400
void sub_00000001409CC640(void*);   // 0x00000001409CC640
void* sub_00000001409CC6C0(void*);   // 0x00000001409CC6C0
void* sub_00000001409CC720(void*);   // 0x00000001409CC720
void* sub_00000001409CC780(void*);   // 0x00000001409CC780
void* sub_00000001409CC7A0(void*);   // 0x00000001409CC7A0
void* sub_00000001409CC800(void*);   // 0x00000001409CC800
bool sub_00000001409CC960(void*);   // 0x00000001409CC960
bool sub_00000001409CC9A0(void*);   // 0x00000001409CC9A0
void* sub_00000001409CC9E0(void*);   // 0x00000001409CC9E0
void* sub_00000001409CCA90(void*);   // 0x00000001409CCA90
void* sub_00000001409CCAE0(void*);   // 0x00000001409CCAE0
void* sub_00000001409CCB60(void*);   // 0x00000001409CCB60
void* sub_00000001409CD050(void*, void*, void*);   // 0x00000001409CD050
void* sub_00000001409CD8A0(void*);   // 0x00000001409CD8A0
void* sub_00000001409CD900(void*);   // 0x00000001409CD900
void sub_00000001409CE6B0(void*, void*);   // 0x00000001409CE6B0
void sub_00000001409CEA50(void*, void*);   // 0x00000001409CEA50
void sub_00000001409CEB10(void*, void*);   // 0x00000001409CEB10
void sub_00000001409CEBD0(void*, void*);   // 0x00000001409CEBD0
void sub_00000001409CEC90(void*, void*);   // 0x00000001409CEC90
void sub_00000001409CED50(void*, void*);   // 0x00000001409CED50
void sub_00000001409CEE10(void*, void*);   // 0x00000001409CEE10
void sub_00000001409CEED0(void*, void*);   // 0x00000001409CEED0
void sub_00000001409CEF90(void*, void*);   // 0x00000001409CEF90
void Reserve(void*, void*);   // 0x00000001409CF050
void sub_00000001409CF110(void*, void*);   // 0x00000001409CF110
void sub_00000001409CF290(void*, void*);   // 0x00000001409CF290
void sub_00000001409CF4E0(void*, void*);   // 0x00000001409CF4E0
void sub_00000001409D0080(void*, void*);   // 0x00000001409D0080
void sub_00000001409D01B0(void*);   // 0x00000001409D01B0
void sub_00000001409D02F0(void*);   // 0x00000001409D02F0
void sub_00000001409D0430(void*);   // 0x00000001409D0430
void sub_00000001409D0570(void*);   // 0x00000001409D0570
void sub_00000001409D06B0(void*);   // 0x00000001409D06B0
void sub_00000001409D07F0(void*);   // 0x00000001409D07F0
void sub_00000001409D0930(void*);   // 0x00000001409D0930
void sub_00000001409D0A70(void*);   // 0x00000001409D0A70
void sub_00000001409D0BB0(void*);   // 0x00000001409D0BB0
void sub_00000001409D0CF0(void*);   // 0x00000001409D0CF0
void sub_00000001409D0E30(void*);   // 0x00000001409D0E30
void sub_00000001409D0F70(void*);   // 0x00000001409D0F70
void sub_00000001409D10B0(void*);   // 0x00000001409D10B0
void* sub_00000001409D11F0(void*);   // 0x00000001409D11F0
void* sub_00000001409D1210(void*);   // 0x00000001409D1210
void* sub_00000001409D1230(void*);   // 0x00000001409D1230
void* sub_00000001409D1250(void*);   // 0x00000001409D1250
void* sub_00000001409D1270(void*);   // 0x00000001409D1270
void* sub_00000001409D1290(void*);   // 0x00000001409D1290
void* sub_00000001409D12B0(void*);   // 0x00000001409D12B0
void* sub_00000001409D12D0(void*);   // 0x00000001409D12D0
void* sub_00000001409D12F0(void*);   // 0x00000001409D12F0
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void*, int, unsigned char);   // 0x00000001409D4A80
int SKILLS_GetSeqNumFromSkill(void*, void*);   // 0x00000001409D5510
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409DA600(unsigned char, void*, unsigned char, int, int);   // 0x00000001409DA600
int DataTablesGetNumItemTypes(unsigned char);   // 0x00000001409E5DA0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void* UnitGetInventoryEx(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_GetAttackRate(UNIT*);   // 0x00000001409FCE30
void sub_0000000140A27130(void*, void*);   // 0x0000000140A27130
bool sub_0000000140A27E00(void*, int);   // 0x0000000140A27E00
bool sub_0000000140A28670(D2AssertSite*, const char*, const int&, const int&);   // 0x0000000140A28670
bool sub_0000000140A287E0(D2AssertSite*, const char*, void*const&);   // 0x0000000140A287E0
bool sub_0000000140A28940(D2AssertSite*, const char*, void*const&);   // 0x0000000140A28940
bool sub_0000000140A28AA0(D2AssertSite*, const char*, void*const&);   // 0x0000000140A28AA0
bool sub_0000000140A28C00(D2AssertSite*, const char*, void*const&);   // 0x0000000140A28C00
bool sub_0000000140A28D60(D2AssertSite*, const char*, void*const&);   // 0x0000000140A28D60
bool sub_0000000140A28EE0(D2AssertSite*, const char*, const int&, void*const&);   // 0x0000000140A28EE0
bool sub_0000000140A29050(D2AssertSite*, const char*, const int&);   // 0x0000000140A29050
bool sub_0000000140A291D0(D2AssertSite*, const char*, const int&, void*const&);   // 0x0000000140A291D0
void sub_0000000140A29770(void*);   // 0x0000000140A29770
void* sub_0000000140A297B0(void*, void*);   // 0x0000000140A297B0
bool sub_0000000140A29810(void*);   // 0x0000000140A29810
void* sub_0000000140A29850(void*);   // 0x0000000140A29850
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
unsigned short ItemGetMagicSuffix(UNIT*, int);   // 0x0000000140A3FCB0
int ITEMS_CheckItemTypeIdByItemId(unsigned char, int, int);   // 0x0000000140A40E20
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A414E0(unsigned char, int);   // 0x0000000140A414E0
int sub_0000000140A41790(unsigned char, int);   // 0x0000000140A41790
int ITEMSGetType(void*);   // 0x0000000140A42620
bool sub_0000000140A5F0C0(D2AssertSite*, const char*, ...);   // 0x0000000140A5F0C0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
int sub_0000000140A80850(void*);   // 0x0000000140A80850
void* sub_0000000140A86850(void*, void*);   // 0x0000000140A86850
bool sub_0000000140A86B10(void*, void*);   // 0x0000000140A86B10
bool sub_0000000140A86BE0(Array_140A8AAE0*, Array_140A8AAE0*);   // 0x0000000140A86BE0
void* sub_0000000140A87260(void*, unsigned char, void*, void*);   // 0x0000000140A87260
void* sub_0000000140A87510(void*, unsigned char, void*, void*);   // 0x0000000140A87510
void* sub_0000000140A877C0(void*, unsigned char, void*, void*);   // 0x0000000140A877C0
void sub_0000000140A87FC0(Array_140A8AAE0*, void*, void*, unsigned char);   // 0x0000000140A87FC0
void* sub_0000000140A88680(void*);   // 0x0000000140A88680
void* sub_0000000140A88700(void*, void*);   // 0x0000000140A88700
void* sub_0000000140A88930(void*);   // 0x0000000140A88930
void* sub_0000000140A88A50(void*);   // 0x0000000140A88A50
void* sub_0000000140A88AA0(void*);   // 0x0000000140A88AA0
void* sub_0000000140A89010(void*, void*);   // 0x0000000140A89010
void** sub_0000000140A89500(void**, void*);   // 0x0000000140A89500
void* sub_0000000140A895C0(void*, void*);   // 0x0000000140A895C0
void* sub_0000000140A89800(void*, void*);   // 0x0000000140A89800
void sub_0000000140A898C0(void*, void*);   // 0x0000000140A898C0
void sub_0000000140A89920(void*, void*);   // 0x0000000140A89920
void sub_0000000140A89980(void*, void*);   // 0x0000000140A89980
int sub_0000000140A899E0(void*, void*);   // 0x0000000140A899E0
void* sub_0000000140A89B40(void*);   // 0x0000000140A89B40
void* sub_0000000140A89B80(void*);   // 0x0000000140A89B80
void* sub_0000000140A89BD0(void*);   // 0x0000000140A89BD0
void sub_0000000140A8B1C0(Array_140A8AAE0*, Element_140A8AAE0*);   // 0x0000000140A8B1C0
void* sub_0000000140A8B560(void*);   // 0x0000000140A8B560
void* sub_0000000140A8B5C0(void*);   // 0x0000000140A8B5C0
void sub_0000000140A8B600(void*);   // 0x0000000140A8B600
void sub_0000000140A8B6C0(void*);   // 0x0000000140A8B6C0
void sub_0000000140A8C040(void*, void*);   // 0x0000000140A8C040
void sub_0000000140A8C530(void*);   // 0x0000000140A8C530
void sub_0000000140A8C670(void*);   // 0x0000000140A8C670
void sub_0000000140A8C7B0(void*);   // 0x0000000140A8C7B0
void* sub_0000000140A8C8F0(void*);   // 0x0000000140A8C8F0
void* sub_0000000140A8C910(void*);   // 0x0000000140A8C910
void* sub_0000000140A8C930(void*);   // 0x0000000140A8C930
void sub_0000000140A8C950(void*, void*);   // 0x0000000140A8C950
void sub_0000000140A97310(unsigned char);   // 0x0000000140A97310
void* sub_0000000140A99E70();   // 0x0000000140A99E70
void* sub_0000000140AA6BC0(void*, void*);   // 0x0000000140AA6BC0
void* sub_0000000140AA6CD0(void*, void*);   // 0x0000000140AA6CD0
void* sub_0000000140AA6DE0(void*, void*);   // 0x0000000140AA6DE0
void* sub_0000000140AA7220(void*, void*);   // 0x0000000140AA7220
void* sub_0000000140AA7330(void*, void*);   // 0x0000000140AA7330
void* sub_0000000140AA7440(void*, void*);   // 0x0000000140AA7440
void* sub_0000000140AA7550(void*, void*);   // 0x0000000140AA7550
void* sub_0000000140AA7770(void*, void*);   // 0x0000000140AA7770
void* sub_0000000140AA7990(void*, void*);   // 0x0000000140AA7990
void* sub_0000000140AA7BB0(void*, void*);   // 0x0000000140AA7BB0
void* sub_0000000140AA7CC0(void*, void*);   // 0x0000000140AA7CC0
bool sub_0000000140AA8330(void*, void*);   // 0x0000000140AA8330
bool sub_0000000140AA83F0(void*, void*);   // 0x0000000140AA83F0
bool sub_0000000140AA8450(void*, void*);   // 0x0000000140AA8450
bool sub_0000000140AA8570(void*, void*);   // 0x0000000140AA8570
bool sub_0000000140AA8690(void*, void*);   // 0x0000000140AA8690
bool sub_0000000140AA86F0(void*, void*);   // 0x0000000140AA86F0
bool sub_0000000140AA8750(void*, void*);   // 0x0000000140AA8750
bool sub_0000000140AA87B0(void*, void*);   // 0x0000000140AA87B0
bool sub_0000000140AA88D0(void*, void*);   // 0x0000000140AA88D0
bool sub_0000000140AA8930(void*, void*);   // 0x0000000140AA8930
bool sub_0000000140AA8A50(void*, void*);   // 0x0000000140AA8A50
void* sub_0000000140AAB4D0(void*, unsigned char, void*, void*);   // 0x0000000140AAB4D0
void* sub_0000000140AAB780(void*, unsigned char, void*, void*);   // 0x0000000140AAB780
void* sub_0000000140AABA30(void*, unsigned char, void*, void*);   // 0x0000000140AABA30
void* sub_0000000140AABCE0(void*, unsigned char, void*, void*);   // 0x0000000140AABCE0
void* sub_0000000140AABF90(void*, unsigned char, void*, void*);   // 0x0000000140AABF90
void* sub_0000000140AAC240(void*, unsigned char, void*, void*);   // 0x0000000140AAC240
void* sub_0000000140AAC4F0(void*, unsigned char, void*, void*);   // 0x0000000140AAC4F0
void* sub_0000000140AAC7A0(void*, unsigned char, void*, void*);   // 0x0000000140AAC7A0
void* sub_0000000140AACA50(void*, unsigned char, void*, void*);   // 0x0000000140AACA50
void* sub_0000000140AACD00(void*, unsigned char, void*, void*);   // 0x0000000140AACD00
void* sub_0000000140AACFB0(void*, unsigned char, void*, void*);   // 0x0000000140AACFB0
void* sub_0000000140AAD260(void*, unsigned char, void*, void*);   // 0x0000000140AAD260
void* sub_0000000140AAD510(void*, unsigned char, void*, void*);   // 0x0000000140AAD510
void* sub_0000000140AAD7C0(void*, unsigned char, void*, void*);   // 0x0000000140AAD7C0
void* sub_0000000140AADA70(void*, unsigned char, void*, void*);   // 0x0000000140AADA70
void sub_0000000140AADD20(void*, unsigned char, void*, void*);   // 0x0000000140AADD20
void* sub_0000000140AADFD0(void*, unsigned char, void*, void*);   // 0x0000000140AADFD0
void* sub_0000000140AAE280(void*, unsigned char, void*, void*);   // 0x0000000140AAE280
void sub_0000000140AB1950(void*, void*, unsigned char);   // 0x0000000140AB1950
void* sub_0000000140AB3B00(void*);   // 0x0000000140AB3B00
void* sub_0000000140AB3C20(void*);   // 0x0000000140AB3C20
void* sub_0000000140AB3D70(void*, void*);   // 0x0000000140AB3D70
void* sub_0000000140AB3DD0(void*, void*);   // 0x0000000140AB3DD0
void* sub_0000000140AB3E00(void*, void*);   // 0x0000000140AB3E00
void* sub_0000000140AB3E60(void*, void*);   // 0x0000000140AB3E60
void* sub_0000000140AB3EF0(void*, void*);   // 0x0000000140AB3EF0
void* sub_0000000140AB3F20(void*, void*);   // 0x0000000140AB3F20
void* sub_0000000140AB3F50(void*, void*);   // 0x0000000140AB3F50
void* sub_0000000140AB3F80(void*, void*);   // 0x0000000140AB3F80
void* sub_0000000140AB4010(void*, void*);   // 0x0000000140AB4010
void* sub_0000000140AB4040(void*, void*);   // 0x0000000140AB4040
void* sub_0000000140AB40A0(void*, void*);   // 0x0000000140AB40A0
void* sub_0000000140AB4AF0(void*);   // 0x0000000140AB4AF0
void* sub_0000000140AB4B30(void*);   // 0x0000000140AB4B30
void* sub_0000000140AB4B50(void*);   // 0x0000000140AB4B50
void* sub_0000000140AB4B90(void*);   // 0x0000000140AB4B90
void* sub_0000000140AB4BF0(void*);   // 0x0000000140AB4BF0
void* sub_0000000140AB4C10(void*);   // 0x0000000140AB4C10
void* sub_0000000140AB4C30(void*);   // 0x0000000140AB4C30
void* sub_0000000140AB4C50(void*);   // 0x0000000140AB4C50
void* sub_0000000140AB4CB0(void*);   // 0x0000000140AB4CB0
void* sub_0000000140AB4CD0(void*);   // 0x0000000140AB4CD0
void* sub_0000000140AB4D10(void*);   // 0x0000000140AB4D10
void* sub_0000000140AB5360(void*);   // 0x0000000140AB5360
void* sub_0000000140AB53A0(void*);   // 0x0000000140AB53A0
void* sub_0000000140AB53C0(void*);   // 0x0000000140AB53C0
void* sub_0000000140AB5400(void*);   // 0x0000000140AB5400
void* sub_0000000140AB5460(void*);   // 0x0000000140AB5460
void* sub_0000000140AB5480(void*);   // 0x0000000140AB5480
void* sub_0000000140AB54A0(void*);   // 0x0000000140AB54A0
void* sub_0000000140AB54C0(void*);   // 0x0000000140AB54C0
void* sub_0000000140AB5520(void*);   // 0x0000000140AB5520
void* sub_0000000140AB5540(void*);   // 0x0000000140AB5540
void* sub_0000000140AB5580(void*);   // 0x0000000140AB5580
void* sub_0000000140AB5800(void*);   // 0x0000000140AB5800
int sub_0000000140AB6760(int);   // 0x0000000140AB6760
void* sub_0000000140AB7A60(void*, void*);   // 0x0000000140AB7A60
void* sub_0000000140AB7B10(void*, void*);   // 0x0000000140AB7B10
void* sub_0000000140AB7B70(void*, void*);   // 0x0000000140AB7B70
void* sub_0000000140AB8240(void*, void*);   // 0x0000000140AB8240
void* sub_0000000140AB8410(void*, void*);   // 0x0000000140AB8410
void* sub_0000000140AB8440(void*, void*);   // 0x0000000140AB8440
void* sub_0000000140AB8470(void*, void*);   // 0x0000000140AB8470
void* sub_0000000140AB8630(void*, void*);   // 0x0000000140AB8630
void* sub_0000000140AB8700(void*, void*);   // 0x0000000140AB8700
void* sub_0000000140AB8D10(void*, void*);   // 0x0000000140AB8D10
void* sub_0000000140AB8D40(void*, void*);   // 0x0000000140AB8D40
void* sub_0000000140ABA190(void*, void*);   // 0x0000000140ABA190
void* sub_0000000140ABA250(void*, void*);   // 0x0000000140ABA250
void* sub_0000000140ABA2B0(void*, void*);   // 0x0000000140ABA2B0
void* sub_0000000140ABA400(void*, void*);   // 0x0000000140ABA400
void* sub_0000000140ABA520(void*, void*);   // 0x0000000140ABA520
void* sub_0000000140ABA580(void*, void*);   // 0x0000000140ABA580
void* sub_0000000140ABA5E0(void*, void*);   // 0x0000000140ABA5E0
void* sub_0000000140ABA640(void*, void*);   // 0x0000000140ABA640
void* sub_0000000140ABA760(void*, void*);   // 0x0000000140ABA760
void* sub_0000000140ABA7C0(void*, void*);   // 0x0000000140ABA7C0
void* sub_0000000140ABA820(void*);   // 0x0000000140ABA820
void* sub_0000000140ABA850(void*, void*);   // 0x0000000140ABA850
void* sub_0000000140ABA8B0(void*);   // 0x0000000140ABA8B0
void* sub_0000000140ABA940(void*, void*);   // 0x0000000140ABA940
void* sub_0000000140ABA9A0(Object_140ABA9A0*);   // 0x0000000140ABA9A0
void sub_0000000140ABB4B0(void*);   // 0x0000000140ABB4B0
void* sub_0000000140ABB4D0(void*, void*);   // 0x0000000140ABB4D0
void* sub_0000000140ABB590(void*, void*);   // 0x0000000140ABB590
void* sub_0000000140ABB5F0(void*, void*);   // 0x0000000140ABB5F0
void* sub_0000000140ABB6B0(void*, void*);   // 0x0000000140ABB6B0
void* sub_0000000140ABB7D0(void*, void*);   // 0x0000000140ABB7D0
void* sub_0000000140ABB830(void*, void*);   // 0x0000000140ABB830
void* sub_0000000140ABB890(void*, void*);   // 0x0000000140ABB890
void* sub_0000000140ABB8F0(void*, void*);   // 0x0000000140ABB8F0
void* sub_0000000140ABBA10(void*, void*);   // 0x0000000140ABBA10
void* sub_0000000140ABBA70(void*, void*);   // 0x0000000140ABBA70
void* sub_0000000140ABBB30(void*, void*);   // 0x0000000140ABBB30
void* sub_0000000140ABBB90(void*, void*);   // 0x0000000140ABBB90
void sub_0000000140ABBBF0(void*, void*);   // 0x0000000140ABBBF0
void sub_0000000140ABBC50(void*, void*);   // 0x0000000140ABBC50
void sub_0000000140ABBCB0(void*, void*);   // 0x0000000140ABBCB0
void sub_0000000140ABBD10(void*, void*);   // 0x0000000140ABBD10
void* sub_0000000140ABBD70(void*, void*);   // 0x0000000140ABBD70
void* sub_0000000140ABBDD0(void*, void*);   // 0x0000000140ABBDD0
void sub_0000000140ABBE30(void*, void*);   // 0x0000000140ABBE30
void sub_0000000140ABBE90(void*, void*);   // 0x0000000140ABBE90
void sub_0000000140ABBEF0(void*, void*);   // 0x0000000140ABBEF0
void sub_0000000140ABBF50(void*, void*);   // 0x0000000140ABBF50
void sub_0000000140ABBFB0(void*, void*);   // 0x0000000140ABBFB0
void sub_0000000140ABC010(void*, void*);   // 0x0000000140ABC010
void sub_0000000140ABC070(void*, void*);   // 0x0000000140ABC070
void sub_0000000140ABC0D0(void*, void*);   // 0x0000000140ABC0D0
void sub_0000000140ABC130(void*, void*);   // 0x0000000140ABC130
void sub_0000000140ABC190(void*, void*);   // 0x0000000140ABC190
void sub_0000000140ABC1F0(void*, void*);   // 0x0000000140ABC1F0
void sub_0000000140ABC250(void*, void*);   // 0x0000000140ABC250
void* sub_0000000140ABC3E0(void*, void*);   // 0x0000000140ABC3E0
void* sub_0000000140ABC450(void*, void*);   // 0x0000000140ABC450
void* sub_0000000140ABC530(void*, void*);   // 0x0000000140ABC530
void* sub_0000000140ABC610(void*, void*);   // 0x0000000140ABC610
void* sub_0000000140ABC680(void*, void*);   // 0x0000000140ABC680
void* sub_0000000140ABC6F0(void*, void*);   // 0x0000000140ABC6F0
void* sub_0000000140ABC760(void*, void*);   // 0x0000000140ABC760
void* sub_0000000140ABC7D0(void*, void*);   // 0x0000000140ABC7D0
void* sub_0000000140ABC920(void*, void*);   // 0x0000000140ABC920
void* sub_0000000140ABC990(void*, void*);   // 0x0000000140ABC990
void* sub_0000000140ABCA70(void*);   // 0x0000000140ABCA70
void* sub_0000000140ABCA90(void*);   // 0x0000000140ABCA90
void* sub_0000000140ABCAA0(void*);   // 0x0000000140ABCAA0
void* sub_0000000140ABCAC0(void*);   // 0x0000000140ABCAC0
void* sub_0000000140ABCAF0(void*);   // 0x0000000140ABCAF0
void* sub_0000000140ABCB00(void*);   // 0x0000000140ABCB00
void* sub_0000000140ABCB10(void*);   // 0x0000000140ABCB10
void* sub_0000000140ABCB20(void*);   // 0x0000000140ABCB20
void* sub_0000000140ABCB50(void*);   // 0x0000000140ABCB50
void* sub_0000000140ABCB60(void*);   // 0x0000000140ABCB60
void* sub_0000000140ABCB80(void*);   // 0x0000000140ABCB80
void* sub_0000000140ABCBB0(void*);   // 0x0000000140ABCBB0
void* sub_0000000140ABCBF0(void*);   // 0x0000000140ABCBF0
void* sub_0000000140ABCC10(void*);   // 0x0000000140ABCC10
void* sub_0000000140ABCC70(void*);   // 0x0000000140ABCC70
void* sub_0000000140ABCCD0(void*);   // 0x0000000140ABCCD0
void* sub_0000000140ABCCF0(void*);   // 0x0000000140ABCCF0
void* sub_0000000140ABCD10(void*);   // 0x0000000140ABCD10
void* sub_0000000140ABCD30(void*);   // 0x0000000140ABCD30
void* sub_0000000140ABCD90(void*);   // 0x0000000140ABCD90
void* sub_0000000140ABCDB0(void*);   // 0x0000000140ABCDB0
void* sub_0000000140ABCE10(void*);   // 0x0000000140ABCE10
void* sub_0000000140ABCE30(void*);   // 0x0000000140ABCE30
void* sub_0000000140ABCE50(void*);   // 0x0000000140ABCE50
void* sub_0000000140ABCE60(void*);   // 0x0000000140ABCE60
void* sub_0000000140ABCE80(void*);   // 0x0000000140ABCE80
void* sub_0000000140ABCEB0(void*);   // 0x0000000140ABCEB0
void* sub_0000000140ABCEC0(void*);   // 0x0000000140ABCEC0
void* sub_0000000140ABCED0(void*);   // 0x0000000140ABCED0
void* sub_0000000140ABCEE0(void*);   // 0x0000000140ABCEE0
void* sub_0000000140ABCF10(void*);   // 0x0000000140ABCF10
void* sub_0000000140ABCF20(void*);   // 0x0000000140ABCF20
void* sub_0000000140ABCF40(void*);   // 0x0000000140ABCF40
int sub_0000000140AC1780(unsigned char);   // 0x0000000140AC1780
void* sub_0000000140AC87D0(Object_140AC87D0_1*);   // 0x0000000140AC87D0
void* sub_0000000140AC8820(void*);   // 0x0000000140AC8820
void* sub_0000000140AC8860(void*);   // 0x0000000140AC8860
void* sub_0000000140AC8880(void*);   // 0x0000000140AC8880
void* sub_0000000140AC88E0(void*);   // 0x0000000140AC88E0
void* sub_0000000140AC8940(void*);   // 0x0000000140AC8940
void* sub_0000000140AC8960(void*);   // 0x0000000140AC8960
void* sub_0000000140AC8980(void*);   // 0x0000000140AC8980
void* sub_0000000140AC89A0(void*);   // 0x0000000140AC89A0
void* sub_0000000140AC8A00(void*);   // 0x0000000140AC8A00
void* sub_0000000140AC8A20(void*);   // 0x0000000140AC8A20
void* sub_0000000140AC8A80(void*);   // 0x0000000140AC8A80
void* sub_0000000140AC8AA0(void*);   // 0x0000000140AC8AA0
void* sub_0000000140AC8B80(void*);   // 0x0000000140AC8B80
void* sub_0000000140AC8BA0(void*);   // 0x0000000140AC8BA0
void* sub_0000000140AC8C60(void*);   // 0x0000000140AC8C60
void* sub_0000000140AC8CA0(void*);   // 0x0000000140AC8CA0
void sub_0000000140AC8D00(void*);   // 0x0000000140AC8D00
void sub_0000000140AC8D60(void*);   // 0x0000000140AC8D60
void sub_0000000140AC8DC0(void*);   // 0x0000000140AC8DC0
void sub_0000000140AC8E20(void*);   // 0x0000000140AC8E20
void sub_0000000140AC8E80(void*);   // 0x0000000140AC8E80
void sub_0000000140AC8EE0(void*);   // 0x0000000140AC8EE0
void sub_0000000140AC8F40(void*);   // 0x0000000140AC8F40
void sub_0000000140AC8FA0(void*);   // 0x0000000140AC8FA0
void sub_0000000140AC9000(void*);   // 0x0000000140AC9000
void sub_0000000140AC9060(void*);   // 0x0000000140AC9060
void sub_0000000140AC90C0(void*);   // 0x0000000140AC90C0
void sub_0000000140AC9120(void*);   // 0x0000000140AC9120
void sub_0000000140AC91E0(void*);   // 0x0000000140AC91E0
void sub_0000000140AC9240(void*);   // 0x0000000140AC9240
void sub_0000000140AC92A0(void*);   // 0x0000000140AC92A0
void sub_0000000140AC9300(void*);   // 0x0000000140AC9300
void sub_0000000140AC9360(void*);   // 0x0000000140AC9360
void sub_0000000140AC93C0(void*);   // 0x0000000140AC93C0
void sub_0000000140AC9420(void*);   // 0x0000000140AC9420
void sub_0000000140AC9480(void*);   // 0x0000000140AC9480
void* sub_0000000140AC95C0(void*);   // 0x0000000140AC95C0
void* sub_0000000140AC96C0(void*);   // 0x0000000140AC96C0
bool sub_0000000140AC9770(void*);   // 0x0000000140AC9770
bool sub_0000000140AC97B0(void*);   // 0x0000000140AC97B0
void* sub_0000000140AC97F0(Object_140AC97F0_1*);   // 0x0000000140AC97F0
void* sub_0000000140AC9910(void*);   // 0x0000000140AC9910
void* sub_0000000140AC9940(Object_140AC9940_1*);   // 0x0000000140AC9940
void* sub_0000000140AC9A30(Object_140AC9A30_1*);   // 0x0000000140AC9A30
void* sub_0000000140AC9A80(void*);   // 0x0000000140AC9A80
void sub_0000000140ACD550(void*, void*);   // 0x0000000140ACD550
void sub_0000000140ACD6D0(void*, void*);   // 0x0000000140ACD6D0
void sub_0000000140ACD790(void*, void*);   // 0x0000000140ACD790
void sub_0000000140ACDA90(void*, void*);   // 0x0000000140ACDA90
void sub_0000000140ACDCD0(void*, void*);   // 0x0000000140ACDCD0
void sub_0000000140ACDE50(void*, void*);   // 0x0000000140ACDE50
void sub_0000000140ACDF10(void*, void*);   // 0x0000000140ACDF10
void sub_0000000140ACDFD0(void*, void*);   // 0x0000000140ACDFD0
void sub_0000000140ACE210(void*, void*);   // 0x0000000140ACE210
void sub_0000000140ACE2D0(void*, void*);   // 0x0000000140ACE2D0
void sub_0000000140ACE390(void*, void*);   // 0x0000000140ACE390
void sub_0000000140ACE5D0(void*, void*);   // 0x0000000140ACE5D0
void sub_0000000140ACE8D0(void*, void*);   // 0x0000000140ACE8D0
void sub_0000000140ACEFC0(void*, void*);   // 0x0000000140ACEFC0
void sub_0000000140ACF0E0(void*, void*);   // 0x0000000140ACF0E0
void sub_0000000140ACF6A0(void*, void*);   // 0x0000000140ACF6A0
void sub_0000000140ACFB50(void*, void*);   // 0x0000000140ACFB50
void sub_0000000140ACFFE0(void*, void*);   // 0x0000000140ACFFE0
void sub_0000000140AD0350(void*);   // 0x0000000140AD0350
void sub_0000000140AD0490(void*);   // 0x0000000140AD0490
void sub_0000000140AD05D0(void*);   // 0x0000000140AD05D0
void sub_0000000140AD0710(void*);   // 0x0000000140AD0710
void sub_0000000140AD0850(void*);   // 0x0000000140AD0850
void sub_0000000140AD0990(void*);   // 0x0000000140AD0990
void sub_0000000140AD0AD0(void*);   // 0x0000000140AD0AD0
void sub_0000000140AD0C10(void*);   // 0x0000000140AD0C10
void sub_0000000140AD0D50(void*);   // 0x0000000140AD0D50
void sub_0000000140AD0E90(void*);   // 0x0000000140AD0E90
void sub_0000000140AD0FD0(void*);   // 0x0000000140AD0FD0
void sub_0000000140AD1110(void*);   // 0x0000000140AD1110
void sub_0000000140AD1250(void*);   // 0x0000000140AD1250
void sub_0000000140AD1390(void*);   // 0x0000000140AD1390
void sub_0000000140AD14D0(void*);   // 0x0000000140AD14D0
void sub_0000000140AD1610(void*);   // 0x0000000140AD1610
void sub_0000000140AD1750(void*);   // 0x0000000140AD1750
void sub_0000000140AD1890(void*);   // 0x0000000140AD1890
void sub_0000000140AD19D0(void*);   // 0x0000000140AD19D0
void sub_0000000140AD1B10(void*);   // 0x0000000140AD1B10
void sub_0000000140AD1C50(void*);   // 0x0000000140AD1C50
void* sub_0000000140AD1D90(void*);   // 0x0000000140AD1D90
void* sub_0000000140AD1DB0(void*);   // 0x0000000140AD1DB0
void* sub_0000000140AD1DD0(void*);   // 0x0000000140AD1DD0
void* sub_0000000140AD1DF0(void*);   // 0x0000000140AD1DF0
void* sub_0000000140AD1E10(void*);   // 0x0000000140AD1E10
void* sub_0000000140AD1E50(void*);   // 0x0000000140AD1E50
void* sub_0000000140AD1E70(void*);   // 0x0000000140AD1E70
void* sub_0000000140AD1E90(void*);   // 0x0000000140AD1E90
void* sub_0000000140AD1EB0(void*);   // 0x0000000140AD1EB0
void* sub_0000000140AD1ED0(void*);   // 0x0000000140AD1ED0
void* sub_0000000140AD1EF0(void*);   // 0x0000000140AD1EF0
void* sub_0000000140AD1F10(void*);   // 0x0000000140AD1F10
void* sub_0000000140AD1F30(void*);   // 0x0000000140AD1F30
void* sub_0000000140AD1F50(void*);   // 0x0000000140AD1F50
void* sub_0000000140AD1F90(void*);   // 0x0000000140AD1F90
void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
unsigned char sub_0000000140ADC090(void*);   // 0x0000000140ADC090
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0
int SoundGetNumSoundEnviron();   // 0x0000000140ADF5E0
void sub_0000000140ADF620(Object_140ADF620*);   // 0x0000000140ADF620
void sub_0000000140ADF680(Object_140ADF680*);   // 0x0000000140ADF680
void* sub_0000000140AE1E70(void*, unsigned char, void*, void*);   // 0x0000000140AE1E70
void* sub_0000000140AE2120(void*, unsigned char, void*, void*);   // 0x0000000140AE2120
void sub_0000000140AE2D40(void*, void*);   // 0x0000000140AE2D40
void* sub_0000000140AE2F20(void*);   // 0x0000000140AE2F20
void* sub_0000000140AE2F40(void*);   // 0x0000000140AE2F40
int sub_0000000140AE2F50(void*, void*);   // 0x0000000140AE2F50
void* sub_0000000140AE3070(void*);   // 0x0000000140AE3070
void* sub_0000000140AE3090(void*);   // 0x0000000140AE3090
void* sub_0000000140AE3290(void*, void*);   // 0x0000000140AE3290
void* sub_0000000140AE3300(void*, void*, void*);   // 0x0000000140AE3300
void* sub_0000000140AE36A0(void*, void*, void*, void*);   // 0x0000000140AE36A0
void sub_0000000140AE3CD0(void*, void*);   // 0x0000000140AE3CD0
void sub_0000000140AE3D30(void*, void*);   // 0x0000000140AE3D30
int sub_0000000140AE3D90(void*, void*);   // 0x0000000140AE3D90
void sub_0000000140AE50C0(void*);   // 0x0000000140AE50C0
void sub_0000000140AE5120(void*);   // 0x0000000140AE5120
void sub_0000000140AE7AA0(void*, void*);   // 0x0000000140AE7AA0
int sub_0000000140AE9EA0(unsigned char, void*, void*, int, int, int, void*);   // 0x0000000140AE9EA0
void sub_0000000140AE9F40(unsigned char, int, void*);   // 0x0000000140AE9F40
int sub_0000000140AE9F60(unsigned char, void*, void*, int, int, int, void*);   // 0x0000000140AE9F60
void sub_0000000140AEA000(unsigned char, int, void*);   // 0x0000000140AEA000
bool sub_0000000140AEABE0(D2AssertSite*, const char*, const void*, const void*, const void*, const void*);   // 0x0000000140AEABE0
bool sub_0000000140AEAD90(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140AEAD90
bool sub_0000000140AEAF20(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140AEAF20
bool sub_0000000140AEB0B0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000140AEB0B0
bool sub_0000000140AEB260(void*, void*, void*, void*, void*, void*);   // 0x0000000140AEB260
bool sub_0000000140AEB3F0(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB3F0
bool sub_0000000140AEB550(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB550
bool sub_0000000140AEB6B0(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB6B0
bool sub_0000000140AEB810(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB810
bool sub_0000000140AEB970(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB970
bool sub_0000000140AEBAD0(D2AssertSite*, const char*, const void*);   // 0x0000000140AEBAD0
bool sub_0000000140AEBC30(D2AssertSite*, const char*, const void*);   // 0x0000000140AEBC30
bool sub_0000000140AEBD90(D2AssertSite*, const char*, const void*);   // 0x0000000140AEBD90
void sub_0000000140AEBE60(void*);   // 0x0000000140AEBE60
int sub_0000000140AEBE70(int);   // 0x0000000140AEBE70
int sub_0000000140AEBE80(int);   // 0x0000000140AEBE80
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
int sub_0000000140AED7D0(void*, int, int);   // 0x0000000140AED7D0
void* sub_0000000140AED830(void*);   // 0x0000000140AED830
void D2Common_10884_COMPOSIT_unk(UNIT*, int, int, int, D2InventoryStrc*, char*, unsigned long long, void*, int, int, unsigned char);   // 0x0000000140AED840
void D2Common_10885_COMPOSIT_unk(UNIT*, char*, int*, void*, int, int, D2InventoryStrc*, int, bool);   // 0x0000000140AEE770
int COMPOSIT_GetWeaponClassId(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF2C00(unsigned char, void*, void*, unsigned char, int, int);   // 0x0000000140AF2C00
void* sub_0000000140B05BD0(void*, unsigned char, void*, void*);   // 0x0000000140B05BD0
void sub_0000000140B06980(void*, void*);   // 0x0000000140B06980
unsigned short sub_0000000140B06A50(void*, void*);   // 0x0000000140B06A50
void* sub_0000000140B07390(void*);   // 0x0000000140B07390
void sub_0000000140B073B0(void*);   // 0x0000000140B073B0
void* sub_0000000140B07460(void*);   // 0x0000000140B07460
void sub_0000000140B07910(void*);   // 0x0000000140B07910
void sub_0000000140B09F20(unsigned char);   // 0x0000000140B09F20
void sub_0000000140B0A190(unsigned char);   // 0x0000000140B0A190
void sub_0000000140B0A2F0(unsigned char);   // 0x0000000140B0A2F0
void sub_0000000140B0A580(unsigned char);   // 0x0000000140B0A580
void sub_0000000140B0A6B0(unsigned char);   // 0x0000000140B0A6B0
void sub_0000000140B0A7E0(unsigned char);   // 0x0000000140B0A7E0
void* sub_0000000140B0E7E0(void*, void*);   // 0x0000000140B0E7E0
bool sub_0000000140B0E890(void*, void*);   // 0x0000000140B0E890
bool sub_0000000140B0E8F0(Array_140B0FD90*, Array_140B0FD90*);   // 0x0000000140B0E8F0
void* sub_0000000140B0EB20(void*, unsigned char, void*, void*);   // 0x0000000140B0EB20
void sub_0000000140B0EF30(Array_140B0FD90*, void*, void*, unsigned char);   // 0x0000000140B0EF30
void* sub_0000000140B0F1D0(void*);   // 0x0000000140B0F1D0
void* sub_0000000140B0F1F0(void*, void*);   // 0x0000000140B0F1F0
void* sub_0000000140B0F2B0(void*);   // 0x0000000140B0F2B0
void* sub_0000000140B0F310(void*);   // 0x0000000140B0F310
void* sub_0000000140B0F330(void*);   // 0x0000000140B0F330
void* sub_0000000140B0F5A0(void*, void*);   // 0x0000000140B0F5A0
void** sub_0000000140B0F6C0(void**, void*);   // 0x0000000140B0F6C0
void* sub_0000000140B0F6F0(void*, void*);   // 0x0000000140B0F6F0
void* sub_0000000140B0F7B0(void*, void*);   // 0x0000000140B0F7B0
void sub_0000000140B0F810(void*, void*);   // 0x0000000140B0F810
void* sub_0000000140B0F8E0(void*);   // 0x0000000140B0F8E0
void* sub_0000000140B0F8F0(void*);   // 0x0000000140B0F8F0
void* sub_0000000140B0F910(void*);   // 0x0000000140B0F910
void sub_0000000140B10060(Array_140B0FD90*, Element_140B0FD90*);   // 0x0000000140B10060
void* sub_0000000140B101B0(void*);   // 0x0000000140B101B0
void sub_0000000140B10530(void*, void*);   // 0x0000000140B10530
void sub_0000000140B10720(void*);   // 0x0000000140B10720
void* sub_0000000140B10860(void*);   // 0x0000000140B10860
void* sub_0000000140B12490(void*, void*);   // 0x0000000140B12490
bool sub_0000000140B12540(void*, void*);   // 0x0000000140B12540
bool sub_0000000140B125A0(Array_140B13A40*, Array_140B13A40*);   // 0x0000000140B125A0
void* sub_0000000140B127D0(void*, unsigned char, void*, void*);   // 0x0000000140B127D0
void sub_0000000140B12BE0(Array_140B13A40*, void*, void*, unsigned char);   // 0x0000000140B12BE0
void* sub_0000000140B12E80(void*);   // 0x0000000140B12E80
void* sub_0000000140B12EA0(void*, void*);   // 0x0000000140B12EA0
void* sub_0000000140B12F60(void*);   // 0x0000000140B12F60
void* sub_0000000140B12FC0(void*);   // 0x0000000140B12FC0
void* sub_0000000140B12FE0(void*);   // 0x0000000140B12FE0
void* sub_0000000140B13220(void*, void*);   // 0x0000000140B13220
void** sub_0000000140B13370(void**, void*);   // 0x0000000140B13370
void* sub_0000000140B133A0(void*, void*);   // 0x0000000140B133A0
void* sub_0000000140B13460(void*, void*);   // 0x0000000140B13460
void sub_0000000140B134C0(void*, void*);   // 0x0000000140B134C0
void* sub_0000000140B13590(void*);   // 0x0000000140B13590
void* sub_0000000140B135A0(void*);   // 0x0000000140B135A0
void* sub_0000000140B135C0(void*);   // 0x0000000140B135C0
void* sub_0000000140B135D0(void*);   // 0x0000000140B135D0
void sub_0000000140B13D10(Array_140B13A40*, Element_140B13A40*);   // 0x0000000140B13D10
void sub_0000000140B141E0(void*, void*);   // 0x0000000140B141E0
void sub_0000000140B143D0(void*);   // 0x0000000140B143D0
void* sub_0000000140B14510(void*);   // 0x0000000140B14510
void* sub_0000000140B2CC40(void*, void*);   // 0x0000000140B2CC40
bool sub_0000000140B2CCF0(void*, void*);   // 0x0000000140B2CCF0
bool sub_0000000140B2CD50(Array_140B2E0A0*, Array_140B2E0A0*);   // 0x0000000140B2CD50
void* sub_0000000140B2CF80(void*, unsigned char, void*, void*);   // 0x0000000140B2CF80
void sub_0000000140B2D390(Array_140B2E0A0*, void*, void*, unsigned char);   // 0x0000000140B2D390
void* sub_0000000140B2D630(void*);   // 0x0000000140B2D630
void* sub_0000000140B2D650(void*, void*);   // 0x0000000140B2D650
void* sub_0000000140B2D710(void*);   // 0x0000000140B2D710
void* sub_0000000140B2D770(void*);   // 0x0000000140B2D770
void* sub_0000000140B2D790(void*);   // 0x0000000140B2D790
void* sub_0000000140B2DA00(void*, void*);   // 0x0000000140B2DA00
void** sub_0000000140B2DAE0(void**, void*);   // 0x0000000140B2DAE0
void* sub_0000000140B2DB10(void*, void*);   // 0x0000000140B2DB10
void* sub_0000000140B2DBD0(void*, void*);   // 0x0000000140B2DBD0
void sub_0000000140B2DC30(void*, void*);   // 0x0000000140B2DC30
void* sub_0000000140B2DC90(void*);   // 0x0000000140B2DC90
void* sub_0000000140B2DCA0(void*);   // 0x0000000140B2DCA0
void* sub_0000000140B2DCC0(void*);   // 0x0000000140B2DCC0
void sub_0000000140B2DCD0(void*);   // 0x0000000140B2DCD0
void sub_0000000140B2E370(Array_140B2E0A0*, Element_140B2E0A0*);   // 0x0000000140B2E370
void sub_0000000140B2E840(void*, void*);   // 0x0000000140B2E840
void sub_0000000140B2EA30(void*);   // 0x0000000140B2EA30
void sub_0000000140B2FF80();   // 0x0000000140B2FF80
void sub_0000000140B3EEC0(unsigned char, Object_140B3EEC0_1*, void*);   // 0x0000000140B3EEC0
void sub_0000000140B3F080(void*);   // 0x0000000140B3F080
void sub_0000000140B3F3D0(unsigned char);   // 0x0000000140B3F3D0
void sub_0000000140B3F760(unsigned char);   // 0x0000000140B3F760
void* sub_0000000140B52CF0(void*, void*);   // 0x0000000140B52CF0
void* sub_0000000140B52D40(void*, void*);   // 0x0000000140B52D40
void sub_0000000140B52DC0(void*);   // 0x0000000140B52DC0
void sub_0000000140B53DD0(void*, void*);   // 0x0000000140B53DD0
void* sub_0000000140B55AC0(void*);   // 0x0000000140B55AC0
void* sub_0000000140B57EF0(void*, void*);   // 0x0000000140B57EF0
bool sub_0000000140B57FA0(void*, void*);   // 0x0000000140B57FA0
bool sub_0000000140B58000(Array_140B594A0*, Array_140B594A0*);   // 0x0000000140B58000
void* sub_0000000140B58230(void*, unsigned char, void*, void*);   // 0x0000000140B58230
void sub_0000000140B58640(Array_140B594A0*, void*, void*, unsigned char);   // 0x0000000140B58640
void* sub_0000000140B588E0(void*);   // 0x0000000140B588E0
void* sub_0000000140B58900(void*, void*);   // 0x0000000140B58900
void* sub_0000000140B589C0(void*);   // 0x0000000140B589C0
void* sub_0000000140B58A20(void*);   // 0x0000000140B58A20
void* sub_0000000140B58A40(void*);   // 0x0000000140B58A40
void* sub_0000000140B58CF0(void*, void*);   // 0x0000000140B58CF0
void** sub_0000000140B58DD0(void**, void*);   // 0x0000000140B58DD0
void* sub_0000000140B58E00(void*, void*);   // 0x0000000140B58E00
void* sub_0000000140B58EC0(void*, void*);   // 0x0000000140B58EC0
void sub_0000000140B58F20(void*, void*);   // 0x0000000140B58F20
void* sub_0000000140B58FF0(void*);   // 0x0000000140B58FF0
void* sub_0000000140B59000(void*);   // 0x0000000140B59000
void* sub_0000000140B59020(void*);   // 0x0000000140B59020
void sub_0000000140B59770(Array_140B594A0*, Element_140B594A0*);   // 0x0000000140B59770
void* sub_0000000140B598C0(void*);   // 0x0000000140B598C0
void sub_0000000140B59C40(void*, void*);   // 0x0000000140B59C40
void sub_0000000140B59E30(void*);   // 0x0000000140B59E30
void* sub_0000000140B59F70(void*);   // 0x0000000140B59F70
void sub_0000000140B75D30(Object_140B75D30*);   // 0x0000000140B75D30
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
unsigned short sub_0000000140F449C0(void*);   // 0x0000000140F449C0
unsigned short sub_0000000140F44A10(void*, unsigned short);   // 0x0000000140F44A10
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_0000000141974F10(void*, void*);   // 0x0000000141974F10
JobSystem_141974FF0* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000141975770(void*, void*, int);   // 0x0000000141975770
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
void sub_00000001419D6EA0(void*, void*, void*, unsigned int, unsigned int, unsigned char);   // 0x00000001419D6EA0
void* sub_00000001419D8500(void*);   // 0x00000001419D8500
void sub_00000001419D89A0(void*);   // 0x00000001419D89A0
int sub_00000001419D8A20(void*);   // 0x00000001419D8A20
void* FOG_AllocLinker(void*, int);   // 0x00000001419D8A80
bool sub_00000001419D8AB0(Object_1419D8AB0*);   // 0x00000001419D8AB0
bool sub_00000001419D8B10(void*);   // 0x00000001419D8B10
void sub_00000001419D8B70(void*);   // 0x00000001419D8B70
int FOG_GetLinkIndexByCode(void*, unsigned int, int);   // 0x00000001419D8BC0
int FOG_GetStringFromLinkIndex(void*, int, void*);   // 0x00000001419D8E10
int FOG_AddLinkCode(void*, unsigned int);   // 0x00000001419D9080
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380
void sub_00000001419D9570(void*, void*);   // 0x00000001419D9570
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void* sub_00000001419D9910(Object_1419D9910*);   // 0x00000001419D9910
void sub_00000001419D9950(void*, void*);   // 0x00000001419D9950
void sub_00000001419D9F50();   // 0x00000001419D9F50
unsigned char sub_00000001419DA690(Object_1419DDE00*, void*, Object_1419DA690*);   // 0x00000001419DA690
void sub_00000001419DA840(void*, void*);   // 0x00000001419DA840
void sub_00000001419DA9A0(void*, void*, unsigned int);   // 0x00000001419DA9A0
int sub_0000000141A00470(unsigned char, void*, int, void*, void*, int, void*);   // 0x0000000141A00470
int sub_0000000141A012D0(unsigned char, void*, void*, int, void*, void*, void*);   // 0x0000000141A012D0
void sub_0000000142B1BE20(void*, void*);   // 0x0000000142B1BE20
void* FOG_GetAllocator();   // 0x00000001436E8960
void sub_00000001437002B0(void*, void*);   // 0x00000001437002B0
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
void sub_00000001437774D0(void*, void*, unsigned char);   // 0x00000001437774D0
void sub_0000000143777CD0(void*);   // 0x0000000143777CD0
void sub_0000000143777E20(void*);   // 0x0000000143777E20
bool _bcCallHandleError(void*, void*);   // 0x0000000143780BC0
void* PathJoin(void*, void*, void*, void*);   // 0x000000014378E7B0
void sub_000000014378EE30(void*);   // 0x000000014378EE30
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void* sub_0000000143790600(void*, void*);   // 0x0000000143790600
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void bcCloseFile(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D55F0(void*, unsigned long long);   // 0x00000001437D55F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143EAE7B0(void**, void*);   // 0x0000000143EAE7B0
