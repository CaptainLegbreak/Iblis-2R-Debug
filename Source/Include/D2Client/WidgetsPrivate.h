#pragma once
// What the files of D2Client/UI/Widgets share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include <intrin.h>
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"

enum class GameVersion : unsigned char { Invalid = 0, Classic = 1, First = Classic, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Array_1406A4100;
struct Array_143FA6230;
struct Buffer;
struct D2ButtonWidgetStrc;
struct D2ClientEntryStrc;
struct D2HirelingDataStrc;
struct D2InventoryStrc;
struct D2ItemSpotStrc;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct D2LootFilterRuleLess;
struct D2LootFilterRuleStrc;
struct D2RLoadingStrc;
struct D2Record1403C3FE0Strc;
struct D2Record140F0C810Strc;
struct D2UIManagerStrc;
struct D2UINameStrc;
struct D2UIWidgetStrc;
struct D2UnitStrc;
struct Handler_1406013D0;
struct Handler_1406014D0;
struct Interface_14088E200;
struct LootFilterRule;
struct Message_140745E00;
struct Message_14074CF80;
struct Node_14055F310;
struct Obj140C6BF10;
struct Object_0000000140755B80;
struct Object_140336000;
struct Object_1403363A0;
struct Object_14033BD10;
struct Object_14033E0D0;
struct Object_14033E540;
struct Object_140355C80;
struct Object_140357790_1;
struct Object_140365D40;
struct Object_1403669A0;
struct Object_140366DC0;
struct Object_1403673C0;
struct Object_140367560;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_140384120_1;
struct Object_1403841B0;
struct Object_140385240;
struct Object_14038C1A0;
struct Object_14038FF10;
struct Object_140397840_1;
struct Object_1403C2B70;
struct Object_1403C38B0_1;
struct Object_1403C3A70;
struct Object_14040DB70;
struct Object_14040E680;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_14041DD50;
struct Object_14041DD50_1;
struct Object_14041E4B0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E610;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140450FA0;
struct Object_140450FA0_1;
struct Object_140476C20;
struct Object_140479B50;
struct Object_140482830_1;
struct Object_140482830_3;
struct Object_140482920_1;
struct Object_140482920_3;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14050AF10;
struct Object_14050AF90;
struct Object_14050B130;
struct Object_14050B160;
struct Object_14050B300;
struct Object_14050B610;
struct Object_14050BD80;
struct Object_14050BED0;
struct Object_14050CAC0;
struct Object_140512F00_1;
struct Object_140513110;
struct Object_140533650;
struct Object_140533780;
struct Object_140551BD0_1;
struct Object_140552100_3;
struct Object_140552AD0;
struct Object_140552C60_1;
struct Object_140552D90_1;
struct Object_140556F70;
struct Object_140556F70_1;
struct Object_140557030;
struct Object_140557030_1;
struct Object_140557090;
struct Object_140557140;
struct Object_140557140_2;
struct Object_140557200;
struct Object_140557280;
struct Object_1405575A0;
struct Object_140557810;
struct Object_140557B60;
struct Object_140558AB0;
struct Object_14055ABC0;
struct Object_14055ABC0_1;
struct Object_14055B8A0;
struct Object_14055B990;
struct Object_14055BE30_Arg2;
struct Object_14055BE30_Arg3;
struct Object_14055C0E0_2;
struct Object_14055C0E0_3;
struct Object_14055C1B0_1;
struct Object_14055C1B0_3;
struct Object_14055CE00;
struct Object_14055CF30;
struct Object_14055CF30_1;
struct Object_14055CFC0;
struct Object_14055CFC0_1;
struct Object_14055D0A0;
struct Object_14055D0A0_1;
struct Object_14055D360;
struct Object_14055D7A0;
struct Object_14055D800;
struct Object_14055DA90;
struct Object_14055DA90_1;
struct Object_14055DAE0;
struct Object_14055DB10;
struct Object_14055DB10_1;
struct Object_14055DB60;
struct Object_14055DB60_1;
struct Object_14055DDD0;
struct Object_14055DF90;
struct Object_14055E0A0;
struct Object_14055E3F0;
struct Object_14055F450;
struct Object_14055F7C0;
struct Object_140560560;
struct Object_140560E70;
struct Object_140561180;
struct Object_140561440_Arg3;
struct Object_140562320;
struct Object_1405624E0;
struct Object_1405626A0;
struct Object_1405626A0_1;
struct Object_14057EBF0_2;
struct Object_140640DC0;
struct Object_140640E20;
struct Object_140640E20_1;
struct Object_140640FB0;
struct Object_1406410F0;
struct Object_140641140;
struct Object_140641280;
struct Object_140641E80;
struct Object_1406426B0;
struct Object_140646270;
struct Object_1406463D0;
struct Object_140646410;
struct Object_140646EC0_1;
struct Object_140656C00;
struct Object_1406972D0;
struct Object_140698790;
struct Object_140699610;
struct Object_1406999A0;
struct Object_1406999D0;
struct Object_140699A10;
struct Object_140699B60;
struct Object_14069A200;
struct Object_14069B050_1;
struct Object_14069B050_4;
struct Object_14069B050_5;
struct Object_14069B370;
struct Object_14069B370_1;
struct Object_14069B610;
struct Object_14069B6C0;
struct Object_14069BC70;
struct Object_14069BFF0;
struct Object_14069C370_3;
struct Object_14069C780;
struct Object_14069DC60;
struct Object_14069E0A0;
struct Object_14069E0A0_1;
struct Object_14069E330;
struct Object_14069E350;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5A0;
struct Object_14069E5D0;
struct Object_14069E8A0;
struct Object_14069F9E0;
struct Object_14069FBC0;
struct Object_1406A07B0;
struct Object_1406A0A40_1;
struct Object_1406A12C0;
struct Object_1406A1CE0;
struct Object_1406A1D80;
struct Object_1406A2DB0;
struct Object_1406A2F80;
struct Object_1406A31C0;
struct Object_1406A31C0_1;
struct Object_1406A35C0;
struct Object_1406A35C0_2;
struct Object_1406A3D20;
struct Object_1406A3D40;
struct Object_1406A3D60;
struct Object_1406A3D90;
struct Object_1406A3DD0;
struct Object_1406A3DF0;
struct Object_1406A3E30;
struct Object_1406A3E60;
struct Object_1406A3E60_1;
struct Object_1406A3EF0;
struct Object_1406A42A0;
struct Object_1406A4300;
struct Object_1406A5900_Arg4;
struct Object_1406B4580;
struct Object_1406B46A0;
struct Object_1406B4850;
struct Object_1406B49D0;
struct Object_1406B4A40;
struct Object_1406B5950;
struct Object_1406B5FD0;
struct Object_1406B62F0;
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_1406BB240;
struct Object_1406BB2C0;
struct Object_1406BB2C0_8;
struct Object_1406BCAF0;
struct Object_1406FA500;
struct Object_1406FA8A0;
struct Object_1407229B0;
struct Object_140722F80_2;
struct Object_140723420_1;
struct Object_1407236C0;
struct Object_140723740_2;
struct Object_140723740_3;
struct Object_1407241E0;
struct Object_140724220;
struct Object_140724760;
struct Object_140724760_1;
struct Object_140724FF0;
struct Object_140725050;
struct Object_1407250E0_1;
struct Object_140725340_2;
struct Object_1407253B0;
struct Object_1407256A0;
struct Object_140726140;
struct Object_140727960;
struct Object_140727BC0;
struct Object_140727C70_1;
struct Object_140728290;
struct Object_140728290_1;
struct Object_140728400_1;
struct Object_1407284B0;
struct Object_140728650;
struct Object_140728670;
struct Object_140729650;
struct Object_14072A050;
struct Object_14072A100;
struct Object_14072A100_1;
struct Object_14072A340_1;
struct Object_14072AAE0_1;
struct Object_14072BEB0;
struct Object_14072C230;
struct Object_14072C250;
struct Object_14072C270;
struct Object_14072C290;
struct Object_14072C2D0;
struct Object_140735120;
struct Object_14073D290;
struct Object_14073F240;
struct Object_14073F310_1;
struct Object_14073FC00;
struct Object_14073FE60;
struct Object_1407406B0;
struct Object_140740770;
struct Object_140740F40;
struct Object_140740FA0;
struct Object_140741450;
struct Object_140741AD0;
struct Object_140741C40;
struct Object_140743F90;
struct Object_140744780;
struct Object_1407447A0;
struct Object_140744820;
struct Object_140744860;
struct Object_140744860_1;
struct Object_1407455E0;
struct Object_140746430;
struct Object_140746760;
struct Object_140746D50;
struct Object_140746DF0;
struct Object_140747030;
struct Object_140747220_1;
struct Object_140747A50;
struct Object_140747CD0;
struct Object_140747FA0;
struct Object_1407481A0;
struct Object_140748C70;
struct Object_140748F30_1;
struct Object_140749090;
struct Object_1407491F0;
struct Object_14074B3F0;
struct Object_14074B4B0;
struct Object_14074B510;
struct Object_14074B670;
struct Object_14074B6D0;
struct Object_14074B8F0;
struct Object_14074BA00;
struct Object_14074BC70;
struct Object_14074C070;
struct Object_14074C070_1;
struct Object_14074C0B0;
struct Object_14074C0D0;
struct Object_14074C120;
struct Object_14074C620;
struct Object_14074C8C0_9;
struct Object_14074D0F0;
struct Object_14074DF10;
struct Object_14074E3A0;
struct Object_14074E3A0_1;
struct Object_14074E6D0_1;
struct Object_14074F5A0;
struct Object_140750770;
struct Object_140750C00;
struct Object_140751500;
struct Object_140751A20;
struct Object_140751AF0;
struct Object_140752980_2;
struct Object_140752D40;
struct Object_140753320;
struct Object_1407533A0;
struct Object_140753890;
struct Object_140754450;
struct Object_140754D70;
struct Object_140754D70_2;
struct Object_140754E20;
struct Object_140754E20_1;
struct Object_140755090;
struct Object_1407550D0;
struct Object_1407715D0;
struct Object_1407BC9C0;
struct Object_1408457E0;
struct Object_140845890_1;
struct Object_140845C00;
struct Object_140845C70;
struct Object_140845CB0;
struct Object_140847390;
struct Object_140847870;
struct Object_14088CEF0;
struct Object_14088DB70;
struct Object_14088DBF0;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_14088DF50;
struct Object_14088E300_2;
struct Object_14088E5E0_3;
struct Object_14088F0B0_2;
struct Object_14088F7E0;
struct Object_14088FA20;
struct Object_140890BA0;
struct Object_140890D60;
struct Object_1408926E0;
struct Object_140892770;
struct Object_140892B50;
struct Object_140892F70;
struct Object_140894060;
struct Object_140894A70;
struct Object_140894C60;
struct Object_140894CE0;
struct Object_140895440;
struct Object_1408954B0;
struct Object_140895620;
struct Object_1408957E0;
struct Object_1408958B0_4;
struct Object_140895FD0;
struct Object_140896410;
struct Object_1408966B0;
struct Object_140896730;
struct Object_140896890_1;
struct Object_1408978B0;
struct Object_1408AD0A0;
struct Object_1408AD570_1;
struct Object_1408AD6C0;
struct Object_1408AD6C0_3;
struct Object_1408AD6C0_4;
struct Object_1408AD6C0_5;
struct Object_1408ADE60_1;
struct Object_1408AF210;
struct Object_1408AF240;
struct Object_1408AF2F0;
struct Object_1408B86F0_2;
struct Object_1408B8BB0_1;
struct Object_1408B93D0_1;
struct Object_1408B9690_1;
struct Object_1408B98A0;
struct Object_1408B98A0_1;
struct Object_1408B9910_1;
struct Object_1408B9990;
struct Object_1408B9990_1;
struct Object_1408B9F20;
struct Object_1408B9F20_1;
struct Object_1408BA040;
struct Object_1408BA090;
struct Object_1408BA220;
struct Object_1408BA3B0;
struct Object_1408BA480;
struct Object_1408BAA40;
struct Object_1408BAAC0;
struct Object_1408BAD80;
struct Object_1408BBF60;
struct Object_1408BC0F0;
struct Object_1408BC590;
struct Object_1408BC7F0;
struct Object_1408BC890;
struct Object_1408BC890_1;
struct Object_1408BD290;
struct Object_1408BD290_2;
struct Object_1408BDA30_1;
struct Object_1408BE5F0_3;
struct Object_1408BE5F0_4;
struct Object_1408BE920_1;
struct Object_1408BF020;
struct Object_1408BF0E0_1;
struct Object_1408BF0E0_3;
struct Object_1408BF0E0_5;
struct Object_1408BF300;
struct Object_1408BF370_1;
struct Object_1408BF7B0_1;
struct Object_1408C18A0;
struct Object_1408C1F90;
struct Object_1408C2290;
struct Object_1408C2400;
struct Object_1408C2770_1;
struct Object_1408C27C0_1;
struct Object_1408C2CC0;
struct Object_1408C2D00;
struct Object_1408C2D20;
struct Object_1408C3A80;
struct Object_1408C4500;
struct Object_1408C4580;
struct Object_1408C4600_2;
struct Object_1408C4750;
struct Object_1408C49D0;
struct Object_1408C5210;
struct Object_1408C52E0;
struct Object_1408C61C0;
struct Object_1408C6360;
struct Object_1408C65E0;
struct Object_1408C76E0;
struct Object_1408C77A0_1;
struct Object_1408C7FE0;
struct Object_1408C8EB0;
struct Object_1408C8EB0_1;
struct Object_1408C9840;
struct Object_1408C9840_1;
struct Object_1408C9CD0;
struct Object_1408CA5F0;
struct Object_1408CA670_1;
struct Object_1408CA870;
struct Object_1408CAEA0;
struct Object_1408CB280;
struct Object_1408CB310;
struct Object_1408CBB30_1;
struct Object_1408CBF00;
struct Object_1408CBF20;
struct Object_1408CD260;
struct Object_1408DA6F0;
struct Object_1408DA7A0;
struct Object_1408DA890;
struct Object_1408DA890_3;
struct Object_1408DAD00;
struct Object_1408DB1C0;
struct Object_1408DB240;
struct Object_1408DB440;
struct Object_1408DB9E0;
struct Object_1408DBA40;
struct Object_1408DBB10;
struct Object_1408DBD00;
struct Object_1408DC030;
struct Object_1408E0D90;
struct Object_1408F26B0;
struct Object_1408F2BF0;
struct Object_1408F2D70;
struct Object_1408F30D0_1;
struct Object_1408F30D0_3;
struct Object_1408F38A0;
struct Object_1408F3A80_6;
struct Object_1408F4480;
struct Object_1408F4520;
struct Object_1408F4520_1;
struct Object_1408F4630;
struct Object_1408F4840;
struct Object_1408F4AB0;
struct Object_1408F4AD0;
struct Object_1408F4B10_1;
struct Object_1408F51F0;
struct Object_1408F5980;
struct Object_1408F5A20_1;
struct Object_1408F5F50;
struct Object_1408F6010;
struct Object_1408F6D80;
struct Object_1408F6D80_1;
struct Object_1408F6DB0;
struct Object_14095E770;
struct Object_140A6CA10;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A74310;
struct Object_140B10880;
struct Object_140B2B6B0;
struct Object_140C6BB50;
struct Object_140FA0D20;
struct Object_140FB2240;
struct Object_140FB2290;
struct Object_140FC3390;
struct Object_140FC35D0;
struct Object_140FC3610;
struct Object_140FC3610_1;
struct Object_140FC36C0;
struct Object_140FFCDC0_1;
struct Object_140FFCDC0_4;
struct Object_1410249B0;
struct Object_141094DD0_1;
struct Object_141598790;
struct Object_14159FA30;
struct Object_1415A0810;
struct Object_1415A2C20;
struct Object_1415A2DD0;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_1415A32A0;
struct Object_1415A4C00;
struct Object_1415B00B0;
struct Object_1415B01F0;
struct Object_1415B02A0_1;
struct Object_1415B0380_1;
struct Object_1415B0C20;
struct Object_1415B0C80;
struct Object_1415B1220;
struct Object_1415B12B0_1;
struct Object_1415B1AB0_1;
struct Object_1415B5BF0;
struct Object_1415B6640;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E90;
struct Object_1415B7510;
struct Object_1415B7810;
struct Object_1415B7850;
struct Object_1415B8C40;
struct Object_1415BC0A0;
struct Object_1415D84B0_1;
struct Object_1415DA280;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_1415DD9B0;
struct Object_1415DE930_1;
struct Object_1415E6640;
struct Object_1415E70C0;
struct Object_1415E73B0;
struct Object_1415E7760;
struct Object_1415EB890;
struct Object_1415EBBA0;
struct Object_1415EF2B0;
struct Object_1415F27A0_2;
struct Object_1415F28C0_1;
struct Object_1415F6FC0;
struct Object_1415FD020;
struct Object_1415FF7E0;
struct Object_1415FF800;
struct Object_141602420;
struct Object_141602440;
struct Object_141602490;
struct Object_1416024E0;
struct Object_141603AA0;
struct Object_141603AA0_1;
struct Object_141603B20;
struct Object_141603D20;
struct Object_141603D60;
struct Object_1416144C0;
struct Object_141614900;
struct Object_141614940;
struct Object_141617480;
struct Object_141618470;
struct Object_141618520;
struct Object_141618FE0;
struct Object_14161A390;
struct Object_14161B5B0;
struct Object_14161BE80_1;
struct Object_14161E570;
struct Object_14162E310;
struct Object_141686FC0_1;
struct Object_141687270;
struct Object_1416876B0;
struct Object_141687830;
struct Object_141687830_1;
struct Object_141687A80;
struct Object_141687A80_1;
struct Object_1416891F0;
struct Object_141689270_1;
struct Object_14169F850;
struct Object_14169F8A0;
struct Object_1416B4AB0;
struct Object_1416B72A0;
struct Object_142A2A260;
struct Object_142E71420;
struct Object_142E71480;
struct Object_142E71480_1;
struct Object_142F373D0_1;
struct Object_1433C9090;
struct Object_14376F3C0;
struct Object_1437C2130_1;
struct Object_143C53030_2;
struct Object_143D3DD70;
struct Object_143ECD570;
struct Object_143ECD620;
struct Object_143ECD770;
struct Object_143ECD800;
struct Object_143ECD800_5;
struct Object_143ECDD80_1;
struct Object_143ECDF90;
struct Object_143ECE0D0;
struct Object_143ECE520_5;
struct Object_143ECF030;
struct Object_143ECF150;
struct Object_143ECF150_1;
struct Object_143ECFCB0;
struct Object_143ECFE30;
struct Object_143ED0160;
struct Object_143ED1710;
struct Object_143ED1950_7;
struct Object_143ED1E90;
struct Object_143ED20C0_1;
struct Object_143ED2B60;
struct Object_143ED2B60_1;
struct Object_143ED2D70;
struct Object_143ED3260;
struct Object_143ED3260_1;
struct Object_143ED40E0;
struct Object_143ED44A0_3;
struct Object_143ED4C10;
struct Object_143ED4DB0;
struct Object_143ED50D0_1;
struct Object_143ED5BA0;
struct Object_143ED5C70;
struct Object_143ED5D90_2;
struct Object_143ED5ED0;
struct Object_143ED6050;
struct Object_143ED69C0_1;
struct Object_143ED69C0_5;
struct Object_143ED85B0;
struct Object_143ED8ED0;
struct Object_143ED9500;
struct Object_143ED9520;
struct Object_143ED9520_1;
struct Object_143ED9550;
struct Object_143ED9550_1;
struct Object_143EDA0C0;
struct Object_143EDA1C0;
struct Object_143EDA220;
struct Object_143EDAC30;
struct Object_143EDB550_4;
struct Object_143EDB670_1;
struct Object_143EDC6A0;
struct Object_143EDCC00;
struct Object_143EDCC90;
struct Object_143EDD020_1;
struct Object_143EDD260;
struct Object_143EDD360;
struct Object_143EDD400;
struct Object_143EDD4A0;
struct Object_143EDD880;
struct Object_143EDDBF0;
struct Object_143EDDE20;
struct Object_143EDE0D0;
struct Object_143EDE140;
struct Object_143EDE1C0_1;
struct Object_143EDE2A0;
struct Object_143EDE2A0_2;
struct Object_143EDE5E0;
struct Object_143EDE5E0_1;
struct Object_143EDE720_1;
struct Object_143EDE9C0;
struct Object_143EDEB20;
struct Object_143EDEB70;
struct Object_143EDEC10;
struct Object_143EDED40;
struct Object_143EDED40_1;
struct Object_143EE0230;
struct Object_143EE1C00;
struct Object_143EE2A40;
struct Object_143EE2A40_1;
struct Object_143EE2FF0;
struct Object_143EE4CD0;
struct Object_143EE4E10;
struct Object_143EE4FD0;
struct Object_143EE5090;
struct Object_143EE6F00;
struct Object_143EE8280;
struct Object_143EE8280_1;
struct Object_143EE83D0;
struct Object_143EE8710;
struct Object_143EE95B0;
struct Object_143EE9670;
struct Object_143EE9670_1;
struct Object_143EE9780;
struct Object_143EE9850;
struct Object_143EE9A90;
struct Object_143EE9BE0;
struct Object_143EE9CB0;
struct Object_143EE9D80;
struct Object_143EE9F60;
struct Object_143EEBBA0;
struct Object_143EEBC40;
struct Object_143EEBD20;
struct Object_143EEBD20_1;
struct Object_143EECAC0;
struct Object_143EECB70;
struct Object_143EECBF0;
struct Object_143EECC90;
struct Object_143EECC90_1;
struct Object_143EECD50;
struct Object_143EECD50_1;
struct Object_143EECFC0;
struct Object_143EED370;
struct Object_143EED3B0;
struct Object_143EEE480;
struct Object_143EEE4A0;
struct Object_143EEE4C0;
struct Object_143EEE590;
struct Object_143EEE5D0;
struct Object_143EEE5F0;
struct Object_143EEE9D0;
struct Object_143EEFA20_2;
struct Object_143EF07C0;
struct Object_143EF0D60;
struct Object_143EF1160;
struct Object_143EF14C0;
struct Object_143EF1870;
struct Object_143EF1A90;
struct Object_143EF1AD0;
struct Object_143EF1D50;
struct Object_143EF1FF0_2;
struct Object_143EF2770;
struct Object_143EF2CD0;
struct Object_143EF3200;
struct Object_143EF3760;
struct Object_143EF37A0;
struct Object_143EF4AE0;
struct Object_143EF4AE0_1;
struct Object_143EF4AE0_2;
struct Object_143EF5390;
struct Object_143EF57C0;
struct Object_143EF57C0_2;
struct Object_143EF5D40;
struct Object_143EF6010;
struct Object_143EF73F0;
struct Object_143EF7410;
struct Object_143EF7430;
struct Object_143EF7430_1;
struct Object_143EF7430_2;
struct Object_143EF74A0;
struct Object_143EF74C0;
struct Object_143EF7690;
struct Object_143EF7690_1;
struct Object_143EF7690_2;
struct Object_143EF80A0;
struct Object_143EF8290;
struct Object_143EF8410;
struct Object_143EF85E0;
struct Object_143EF8790;
struct Object_143EF8790_1;
struct Object_143EF8D80;
struct Object_143EF9060;
struct Object_143EF91F0;
struct Object_143EF9690;
struct Object_143EF9690_1;
struct Object_143EF96F0;
struct Object_143EFB9E0;
struct Object_143EFCBB0;
struct Object_143EFD590;
struct Object_143EFDD80_103;
struct Object_143EFF950_1;
struct Object_143F005C0_2;
struct Object_143F005C0_7;
struct Object_143F00E40;
struct Object_143F01A40;
struct Object_143F01BE0;
struct Object_143F03150;
struct Object_143F074F0;
struct Object_143F080B0;
struct Object_143F08470;
struct Object_143F085A0;
struct Object_143F088D0;
struct Object_143F088D0_1;
struct Object_143F08900;
struct Object_143F08930;
struct Object_143F08960;
struct Object_143F08A40;
struct Object_143F08BB0;
struct Object_143F0D9C0;
struct Object_143F0E9B0_3;
struct Object_143F0F810;
struct Object_143F0FA80;
struct Object_143F106A0;
struct Object_143F106A0_2;
struct Object_143F11190;
struct Object_143F112A0;
struct Object_143F11CF0;
struct Object_143F120B0;
struct Object_143F12BC0;
struct Object_143F13230;
struct Object_143F13530;
struct Object_143F13980;
struct Object_143F13EB0;
struct Object_143F14270;
struct Object_143F14D60;
struct Object_143F15C80_1;
struct Object_143F15C80_2;
struct Object_143F16120;
struct Object_143F16810_8;
struct Object_143F16D50;
struct Object_143F16FB0;
struct Object_143F17A60;
struct Object_143F17A90;
struct Object_143F17B60;
struct Object_143F17C60;
struct Object_143F18350;
struct Object_143F187C0;
struct Object_143F187C0_1;
struct Object_143F198D0;
struct Object_143F19A70;
struct Object_143F1C0A0;
struct Object_143F1EA40;
struct Object_143F1EF00;
struct Object_143F1EF70;
struct Object_143F1F210;
struct Object_143F1F240;
struct Object_143F1F3A0_2;
struct Object_143F1F7C0;
struct Object_143F1FC00;
struct Object_143F1FC50;
struct Object_143F1FD10;
struct Object_143F1FF60;
struct Object_143F204D0;
struct Object_143F20CC0;
struct Object_143F20D00;
struct Object_143F20DC0;
struct Object_143F21290;
struct Object_143F21700;
struct Object_143F217B0;
struct Object_143F217B0_6;
struct Object_143F21C10_1;
struct Object_143F21F90;
struct Object_143F22380;
struct Object_143F22420;
struct Object_143F22420_1;
struct Object_143F24630;
struct Object_143F25190;
struct Object_143F25290;
struct Object_143F25310;
struct Object_143F26740;
struct Object_143F269F0;
struct Object_143F26A40;
struct Object_143F26AA0;
struct Object_143F26AF0;
struct Object_143F26AF0_3;
struct Object_143F26C20;
struct Object_143F26C20_3;
struct Object_143F270B0;
struct Object_143F274A0;
struct Object_143F27B10;
struct Object_143F27F20;
struct Object_143F28070;
struct Object_143F280E0;
struct Object_143F28230;
struct Object_143F28360;
struct Object_143F28490;
struct Object_143F29400;
struct Object_143F295A0;
struct Object_143F2BDB0;
struct Object_143F2BEB0;
struct Object_143F2C1F0;
struct Object_143F2C530;
struct Object_143F2C610;
struct Object_143F2C650;
struct Object_143F2CA70;
struct Object_143F2CF10;
struct Object_143F2D300;
struct Object_143F2D3A0;
struct Object_143F2D710_1;
struct Object_143F2D9F0;
struct Object_143F2DB90;
struct Object_143F2DDE0;
struct Object_143F2DED0;
struct Object_143F2E080;
struct Object_143F2E1B0;
struct Object_143F2E240;
struct Object_143F2E280;
struct Object_143F2E3A0_1;
struct Object_143F2E850;
struct Object_143F2EA10;
struct Object_143F2EBB0;
struct Object_143F2EBB0_1;
struct Object_143F2F820;
struct Object_143F2FAD0;
struct Object_143F31300;
struct Object_143F31890;
struct Object_143F31900;
struct Object_143F32AB0;
struct Object_143F35060_1;
struct Object_143F35060_5;
struct Object_143F35430_1;
struct Object_143F35890;
struct Object_143F35A20;
struct Object_143F35C50;
struct Object_143F35C50_1;
struct Object_143F36D70;
struct Object_143F385F0;
struct Object_143F38800;
struct Object_143F38B10;
struct Object_143F38FE0;
struct Object_143F39400;
struct Object_143F39680;
struct Object_143F39890;
struct Object_143F39DD0;
struct Object_143F3A3E0;
struct Object_143F3A5D0_1;
struct Object_143F3A7B0;
struct Object_143F3AC50;
struct Object_143F3AD60;
struct Object_143F3B100;
struct Object_143F3B270;
struct Object_143F3B600;
struct Object_143F3B6E0;
struct Object_143F3BA50;
struct Object_143F3BAD0_1;
struct Object_143F3BDD0;
struct Object_143F3BF50;
struct Object_143F3C390;
struct Object_143F3C7A0;
struct Object_143F3C920;
struct Object_143F3CAF0;
struct Object_143F3CC50;
struct Object_143F3D070;
struct Object_143F3D2D0_1;
struct Object_143F3D4B0;
struct Object_143F3D5D0;
struct Object_143F3D920;
struct Object_143F3DEC0;
struct Object_143F3E0A0_1;
struct Object_143F3E2A0;
struct Object_143F3E630;
struct Object_143F3EFF0;
struct Object_143F3F1E0;
struct Object_143F3F5A0;
struct Object_143F402E0;
struct Object_143F40390_1;
struct Object_143F40390_3;
struct Object_143F40850;
struct Object_143F40EE0;
struct Object_143F41400;
struct Object_143F41C80;
struct Object_143F41DD0;
struct Object_143F41FF0;
struct Object_143F42110;
struct Object_143F421A0;
struct Object_143F42510;
struct Object_143F42DE0;
struct Object_143F43480;
struct Object_143F43BE0;
struct Object_143F44260;
struct Object_143F44670_1;
struct Object_143F44A80;
struct Object_143F45D90;
struct Object_143F473C0;
struct Object_143F473C0_2;
struct Object_143F4B0A0;
struct Object_143F4BA00;
struct Object_143F4BA20;
struct Object_143F4BA20_1;
struct Object_143F4C0C0;
struct Object_143F4CC30;
struct Object_143F4D930;
struct Object_143F4DC10;
struct Object_143F4DFB0_1;
struct Object_143F4E3C0;
struct Object_143F4ECF0;
struct Object_143F4ECF0_3;
struct Object_143F50570;
struct Object_143F50890;
struct Object_143F50BD0;
struct Object_143F52650;
struct Object_143F52BE0;
struct Object_143F52DA0;
struct Object_143F52FE0;
struct Object_143F53000;
struct Object_143F53330;
struct Object_143F53C10;
struct Object_143F540B0;
struct Object_143F541F0;
struct Object_143F552C0;
struct Object_143F554B0;
struct Object_143F56650;
struct Object_143F56860;
struct Object_143F56990;
struct Object_143F56EE0;
struct Object_143F57AC0;
struct Object_143F58100;
struct Object_143F587E0;
struct Object_143F58B80;
struct Object_143F59020;
struct Object_143F59980;
struct Object_143F59BC0;
struct Object_143F5A630;
struct Object_143F5BC70;
struct Object_143F5C3D0;
struct Object_143F5CF80;
struct Object_143F5D530_1;
struct Object_143F5D530_3;
struct Object_143F5D530_4;
struct Object_143F5EE30;
struct Object_143F5EE90;
struct Object_143F5F020;
struct Object_143F5F180;
struct Object_143F5F2B0;
struct Object_143F60040;
struct Object_143F601E0;
struct Object_143F60350;
struct Object_143F607F0;
struct Object_143F60810;
struct Object_143F60830;
struct Object_143F608C0;
struct Object_143F60900;
struct Object_143F611B0;
struct Object_143F616D0;
struct Object_143F62FD0;
struct Object_143F639F0;
struct Object_143F63C50;
struct Object_143F63D90;
struct Object_143F64350;
struct Object_143F64620;
struct Object_143F665F0;
struct Object_143F66C50;
struct Object_143F66E30;
struct Object_143F66F20;
struct Object_143F68D50;
struct Object_143F6A940;
struct Object_143F6B350_5;
struct Object_143F6B960;
struct Object_143F6BDD0;
struct Object_143F6C1F0_2;
struct Object_143F6C9A0;
struct Object_143F6CA70;
struct Object_143F6D020;
struct Object_143F6DB20;
struct Object_143F6E0C0;
struct Object_143F6F410;
struct Object_143F6FAE0;
struct Object_143F70160;
struct Object_143F706D0;
struct Object_143F70760;
struct Object_143F71930;
struct Object_143F72870;
struct Object_143F72D70;
struct Object_143F72F20;
struct Object_143F73460;
struct Object_143F73CC0;
struct Object_143F74790;
struct Object_143F74AB0;
struct Object_143F74D00_3;
struct Object_143F75A00;
struct Object_143F76920;
struct Object_143F76A00_1;
struct Object_143F77400_2;
struct Object_143F77750;
struct Object_143F777A0;
struct Object_143F777A0_1;
struct Object_143F778F0;
struct Object_143F779A0;
struct Object_143F77DE0_1;
struct Object_143F781E0;
struct Object_143F784F0;
struct Object_143F79310_5;
struct Object_143F79B20_3;
struct Object_143F7AB40_4;
struct Object_143F7B040_1;
struct Object_143F7B360;
struct Object_143F7C680;
struct Object_143F7E1A0;
struct Object_143F7E390;
struct Object_143F7E7A0;
struct Object_143F7EBD0;
struct Object_143F7F180;
struct Object_143F7F590;
struct Object_143F7F790;
struct Object_143F7F990_1;
struct Object_143F7F990_2;
struct Object_143F7FA20;
struct Object_143F80000;
struct Object_143F80160;
struct Object_143F810F0;
struct Object_143F81960;
struct Object_143F81CF0_1;
struct Object_143F82650_1;
struct Object_143F82E70;
struct Object_143F83560;
struct Object_143F837A0_1;
struct Object_143F83860;
struct Object_143F83860_1;
struct Object_143F83F70_3;
struct Object_143F84AC0_14;
struct Object_143F86750;
struct Object_143F86990;
struct Object_143F87130;
struct Object_143F88340;
struct Object_143F88500;
struct Object_143F88980;
struct Object_143F89020;
struct Object_143F89020_3;
struct Object_143F892D0;
struct Object_143F8AC20;
struct Object_143F8B320;
struct Object_143F8B560;
struct Object_143F8B5C0;
struct Object_143F8B790_1;
struct Object_143F8BB60;
struct Object_143F8BD00;
struct Object_143F8C6D0;
struct Object_143F8CA10;
struct Object_143F8D9F0_5;
struct Object_143F8DE40_5;
struct Object_143F8DE40_7;
struct Object_143F8E460;
struct Object_143F8E460_5;
struct Object_143F8F7A0;
struct Object_143F8FFB0;
struct Object_143F90740;
struct Object_143F908A0;
struct Object_143F90AC0;
struct Object_143F915A0;
struct Object_143F917C0;
struct Object_143F92590;
struct Object_143F926B0;
struct Object_143F92AD0;
struct Object_143F93C30;
struct Object_143F942A0;
struct Object_143F94BB0;
struct Object_143F95B10;
struct Object_143F96820;
struct Object_143F98000;
struct Object_143F9B3C0;
struct Object_143F9B4A0;
struct Object_143F9B510;
struct Object_143F9B590;
struct Object_143F9B600;
struct Object_143F9B680;
struct Object_143F9B700;
struct Object_143F9B820;
struct Object_143F9B880;
struct Object_143F9BB80;
struct Object_143F9BFC0;
struct Object_143F9CB50_1;
struct Object_143F9CB50_3;
struct Object_143F9CB50_5;
struct Object_143F9CD40;
struct Object_143F9CEE0;
struct Object_143F9CFC0;
struct Object_143F9D0F0;
struct Object_143F9D410;
struct Object_143F9D410_1;
struct Object_143F9D560_1;
struct Object_143F9D640;
struct Object_143F9D8E0;
struct Object_143F9DAC0_1;
struct Object_143F9DD40;
struct Object_143F9E950;
struct Object_143F9FB60;
struct Object_143F9FBA0;
struct Object_143FA0990;
struct Object_143FA1400;
struct Object_143FA1820;
struct Object_143FA1990;
struct Object_143FA1990_1;
struct Object_143FA20D0;
struct Object_143FA23A0;
struct Object_143FA2880;
struct Object_143FA3860;
struct Object_143FA3860_2;
struct Object_143FA38C0;
struct Object_143FA3930;
struct Object_143FA3C30;
struct Object_143FA3F00;
struct Object_143FA4430;
struct Object_143FA4430_1;
struct Object_143FA4CF0;
struct Object_143FA4E40;
struct Object_143FA57F0;
struct Object_143FA57F0_1;
struct Object_143FA5F90;
struct Object_143FA91F0;
struct Object_143FA94A0_1;
struct Object_143FA98D0_1;
struct Object_143FA9F80;
struct Object_143FA9F80_1;
struct Object_143FA9F80_2;
struct Object_143FAA8D0;
struct Object_143FAAA40_1;
struct Object_143FAADC0;
struct Object_143FAB100;
struct Object_143FAB1A0;
struct Object_143FAB1F0;
struct Object_143FAB5A0;
struct Object_143FABAF0;
struct Object_143FABD40;
struct Object_143FACA80;
struct Object_143FAD360;
struct Object_143FAD360_3;
struct Object_143FAD360_4;
struct Object_143FAD800;
struct Object_143FAEC00;
struct Object_143FB0300;
struct Object_143FB35E0;
struct Object_143FB36B0;
struct Object_143FB37C0;
struct Object_143FB3E50;
struct Object_143FB4320_1;
struct Object_143FB4580_1;
struct Object_143FB4820;
struct Object_143FB48D0;
struct Object_143FB4930;
struct Object_143FB4990;
struct Object_143FB49E0;
struct Object_143FB4A60;
struct Object_143FB4AD0;
struct Object_143FB4C10;
struct Object_143FB4D00;
struct Object_143FB50D0;
struct Object_143FB5330;
struct Object_143FB8570;
struct Object_143FB8570_1;
struct Object_143FB8650;
struct Object_143FB8650_1;
struct Object_143FB86E0;
struct Object_143FB8870;
struct Object_143FB8870_1;
struct Object_143FB8910;
struct Object_143FB8990;
struct Object_143FB8990_1;
struct Object_143FB8AC0;
struct Object_143FB8AC0_1;
struct Object_143FB8B60;
struct Object_143FB8B60_1;
struct Object_143FB8BF0;
struct Object_143FB8BF0_1;
struct Object_143FB9F70;
struct Object_143FBAB30;
struct Object_143FBDB10;
struct Object_143FBDBC0;
struct Object_143FBDDA0;
struct Object_143FBDDF0;
struct Object_143FBDF90;
struct Object_143FCA160;
struct Object_143FCA1F0;
struct Object_143FCA380;
struct Object_143FCA410;
struct Object_143FCA6F0;
struct Object_143FCA7E0;
struct Object_143FCA9F0;
struct Object_143FCACB0;
struct Object_143FCAD30;
struct Object_143FCAE20;
struct Object_143FCB120;
struct Object_143FCB1C0;
struct Object_143FCB250;
struct Object_143FCB9C0;
struct Object_143FCBD10;
struct Object_143FCBD10_2;
struct Object_143FCBE40;
struct Object_143FCBE40_2;
struct Object_143FCBF80;
struct Object_143FCBF80_2;
struct Object_143FCC0C0;
struct Object_143FCC0C0_2;
struct Object_143FCC4E0;
struct Object_143FCC5B0;
struct Object_143FCC6D0_1;
struct Object_143FCC7B0;
struct Object_143FCC8A0;
struct Object_143FCC940_1;
struct Object_143FCCAD0;
struct Object_143FCCB90;
struct Object_143FCF700;
struct Object_143FD0010;
struct Object_143FD02B0;
struct Object_143FD0E60;
struct Object_143FD1170;
struct Object_143FD1200;
struct Object_143FD1390;
struct Object_143FD1390_1;
struct Object_143FD1440;
struct Object_143FD1440_1;
struct Object_143FD2330;
struct Object_143FD2430;
struct Object_143FD2500;
struct Object_143FD3BB0;
struct Object_143FD3CA0;
struct Object_143FD3CA0_1;
struct Object_143FD3CA0_2;
struct Owner_00000001413418C0;
struct Owner_140198340;
struct Panel_140C8F130;
struct Pool_140559550;
struct ProfilerBuffer;
struct ProfilerContext;
struct PropertyStore;
struct Record_14011B700;
struct Result_140335510;
struct S;
struct SettingGroup;
struct Setting_0000000140093760;
struct Setting_0000000140098A80;
struct Setting_0000000140098BA0;
struct Setting_14042C7A0;
struct Setting_14042C880;
struct Setting_14042CB30;
struct Setting_14042CC90;
struct Setting_14042CD70;
struct Setting_14042DC30;
struct Setting_14042DDC0;
struct StringView_1406013D0;
struct StringView_1406014D0;
struct String_1400357E0;
struct String_140335390;
struct Text_140335510;
struct TipWidget_140603F60;
struct Type_143EF2D90;
struct Type_143F68A70;
struct Type_143F76280;
struct Unk_14113A160;
struct Unk_1414ABC60;
struct Value_14055B140;
struct Value_143EDE1C0;
struct View_140488DA0;
struct sub_000000014040D6D0_Value;
struct sub_00000001406463F0_Object;
struct sub_00000001406FA4C0_Object;
struct sub_000000014088DE60_Widget;
struct sub_00000001408AD040_Property;
struct sub_00000001408BAB60_Object;
struct sub_00000001408C9CF0_Object;
struct sub_00000001415F2B80_Object;
struct sub_00000001415FBD30_Object;
struct sub_0000000142E707A0_Record;
struct sub_0000000143F90990_Object;
struct sub_0000000143FBA830_Object;

// AdvancedStashSlotWidget.cpp
float sub_00000001408CA5F0(AdvancedStashSlotWidget* pThis);   // 0x00000001408CA5F0
void sub_00000001408CA670(AdvancedStashSlotWidget* pThis);   // 0x00000001408CA670
void sub_00000001408CA870(AdvancedStashSlotWidget* pThis);   // 0x00000001408CA870
void sub_00000001408CAA20(AdvancedStashSlotWidget* pThis);   // 0x00000001408CAA20
void* sub_00000001408CABE0();   // 0x00000001408CABE0
void* sub_00000001408CAEA0(AdvancedStashSlotWidget* pThis, void* pArg2);   // 0x00000001408CAEA0
void sub_00000001408CAEE0(AdvancedStashSlotWidget* pThis, void* pArg2);   // 0x00000001408CAEE0
void sub_00000001408CAF40(AdvancedStashSlotWidget* pThis, void* pArg2, unsigned char page);   // 0x00000001408CAF40
void sub_00000001408CB050(Object_1408CBF00* pArg1, void* pArg2, unsigned char page, unsigned char nArg4);   // 0x00000001408CB050
void sub_00000001408CB180(AdvancedStashSlotWidget* pThis);   // 0x00000001408CB180
bool sub_00000001408CB280(AdvancedStashSlotWidget* pThis, void* pArg2);   // 0x00000001408CB280
int sub_00000001408CB310(Object_1408CB310* pArg1);   // 0x00000001408CB310
void sub_00000001408CB3B0(AdvancedStashSlotWidget* pThis, void* pArg2);   // 0x00000001408CB3B0
void* sub_00000001408CB5C0(AdvancedStashSlotWidget* pThis, void* pArg2);   // 0x00000001408CB5C0
void* sub_00000001408CB6E0(AdvancedStashSlotWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408CB6E0
void sub_00000001408CBB30(AdvancedStashSlotWidget* pThis, void* pArg2);   // 0x00000001408CBB30
void* sub_00000001408CBE70(void* pArg1);   // 0x00000001408CBE70
void* sub_00000001408CBF00(Object_1408CBF00* pArg1);   // 0x00000001408CBF00
void sub_00000001408CBF20(AdvancedStashSlotWidget* pThis);   // 0x00000001408CBF20
void* sub_00000001408CC740(AdvancedStashSlotWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408CC740
void* Control_14064A530(TextBoxWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408CC820

// AdvancedStatsPanel.cpp
void sub_0000000143F7E7A0(AdvancedStatsPanel* pThis, Object_143F7E7A0* pArg2);   // 0x0000000143F7E7A0
void sub_0000000143F7EBD0(AdvancedStatsPanel* pThis);   // 0x0000000143F7EBD0
void sub_0000000143F7F130(AdvancedStatsPanel* pThis);   // 0x0000000143F7F130
void sub_0000000143F7F180(AdvancedStatsPanel* pThis);   // 0x0000000143F7F180
void sub_0000000143F7F440(void* pArg1);   // 0x0000000143F7F440
void sub_0000000143F7F590(Object_143F7F590* pArg1);   // 0x0000000143F7F590
void sub_0000000143F7F790(Object_143F7F790* pArg1, void* pArg2);   // 0x0000000143F7F790
int sub_0000000143F7F990(Object_143F7F990_1* pArg1, Object_143F7F990_2* pArg2);   // 0x0000000143F7F990
void* sub_0000000143F7FA20(Object_143F7FA20* pArg1, void* pArg2, Object_1408E0D90* pArg3);   // 0x0000000143F7FA20
void sub_0000000143F80000(Object_143F80000* pArg1, void* pArg2);   // 0x0000000143F80000
void sub_0000000143F80160(Object_143F80160* pArg1, short* pArg2, Object_141614940* pArg3);   // 0x0000000143F80160
void sub_0000000143F80370(AdvancedStatsPanel* pThis);   // 0x0000000143F80370
void* sub_0000000143F810F0(Object_143F810F0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000143F810F0
void* sub_0000000143F81810(AdvancedStatsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F81810
void sub_0000000143F81960(AdvancedStatsPanel* pThis);   // 0x0000000143F81960

// AttributeBallWidget.cpp
void sub_0000000143F4DFB0(AttributeBallWidget* pThis);   // 0x0000000143F4DFB0
void sub_0000000143F4E3C0(AttributeBallWidget* pThis);   // 0x0000000143F4E3C0
void sub_0000000143F4ECF0(AttributeBallWidget* pThis, Object_143F4ECF0* pArg2);   // 0x0000000143F4ECF0
void* sub_0000000143F4EE90();   // 0x0000000143F4EE90
bool sub_0000000143F4F3E0(AttributeBallWidget* pThis, void* pArg2);   // 0x0000000143F4F3E0
void* sub_0000000143F50570(Object_143F50570* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F50570
float sub_0000000143F50890(AttributeBallWidget* pThis);   // 0x0000000143F50890
void* sub_0000000143F50BD0(AttributeBallWidget* pThis);   // 0x0000000143F50BD0

// AutoMapPanel.cpp
void sub_0000000143F74790(AutoMapPanel* pThis);   // 0x0000000143F74790
void sub_0000000143F74AB0(AutoMapPanel* pThis, Object_143F74AB0* pArg2);   // 0x0000000143F74AB0
void sub_0000000143F74CC0(AutoMapPanel* pThis);   // 0x0000000143F74CC0
void AutoMapPanel_Draw(AutoMapPanel* pThis);   // 0x0000000143F74D00
void* sub_0000000143F74FE0();   // 0x0000000143F74FE0
void sub_0000000143F75A00(AutoMapPanel* pThis, unsigned char nArg2);   // 0x0000000143F75A00
void* sub_0000000143F76280(Type_143F76280* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F76280

// BankPanel.cpp
void sub_00000001407455E0(BankPanel* pThis);   // 0x00000001407455E0
void sub_00000001407459C0(BankPanel* pThis);   // 0x00000001407459C0
bool sub_0000000140745E00(BankPanel* pThis, Message_140745E00* pMessage);   // 0x0000000140745E00
void sub_0000000140745E80(BankPanel* pThis);   // 0x0000000140745E80
void sub_00000001407460A0(BankPanel* pThis);   // 0x00000001407460A0
bool sub_00000001407463E0(void* pArg1);   // 0x00000001407463E0
void* sub_0000000140746430(BankPanel* pThis);   // 0x0000000140746430
bool sub_0000000140746480();   // 0x0000000140746480
unsigned char sub_00000001407464E0();   // 0x00000001407464E0
bool sub_0000000140746560();   // 0x0000000140746560
bool sub_00000001407465D0();   // 0x00000001407465D0
bool sub_0000000140746620();   // 0x0000000140746620
bool sub_0000000140746670();   // 0x0000000140746670
void sub_00000001407466C0(unsigned char nArg1);   // 0x00000001407466C0
void sub_0000000140746760(BankPanel* pThis, UNIT* pArg2);   // 0x0000000140746760
void sub_0000000140746D50(BankPanel* pThis, void* pArg2);   // 0x0000000140746D50
void sub_0000000140746DF0(BankPanel* pThis);   // 0x0000000140746DF0
void sub_0000000140747030(BankPanel* pThis);   // 0x0000000140747030
unsigned char sub_0000000140747220(BankPanel* pThis);   // 0x0000000140747220
void sub_00000001407472A0(BankPanel* pThis);   // 0x00000001407472A0
void sub_0000000140747460(BankPanel* pThis, unsigned char nArg2);   // 0x0000000140747460
void sub_00000001407477E0(BankPanel* pThis);   // 0x00000001407477E0
void sub_00000001407478C0(BankPanel* pThis);   // 0x00000001407478C0
void sub_0000000140747A50(BankPanel* pThis);   // 0x0000000140747A50
bool sub_0000000140747CD0(BankPanel* pThis, Object_140747CD0* pArg2);   // 0x0000000140747CD0
void sub_0000000140747FA0(BankPanel* pThis, Object_140747FA0* pArg2);   // 0x0000000140747FA0
void sub_00000001407481A0(BankPanel* pThis);   // 0x00000001407481A0
void sub_0000000140748990(BankPanel* pThis);   // 0x0000000140748990
void sub_0000000140748A30(BankPanel* pThis);   // 0x0000000140748A30
void sub_0000000140748A70(BankPanel* pThis, unsigned char nArg2, unsigned char nArg3);   // 0x0000000140748A70
void sub_0000000140748BD0(BankPanel* pThis);   // 0x0000000140748BD0
void sub_0000000140748C70(Object_140748C70* pArg1, unsigned char nArg2);   // 0x0000000140748C70
bool sub_0000000140748E20(BankPanel* pThis);   // 0x0000000140748E20
bool sub_0000000140748E60(void* pArg1);   // 0x0000000140748E60
bool sub_0000000140748EA0(BankPanel* pThis);   // 0x0000000140748EA0
bool sub_0000000140748EE0(void* pArg1);   // 0x0000000140748EE0
void* sub_0000000140748F30(BankPanel* pThis);   // 0x0000000140748F30
void sub_0000000140749090(BankPanel* pThis);   // 0x0000000140749090
void sub_00000001407491F0(BankPanel* pThis);   // 0x00000001407491F0
void* sub_0000000140749280(BankPanel* pThis, void* pArg2);   // 0x0000000140749280
void* sub_00000001407493B0(BankPanel* pThis);   // 0x00000001407493B0
void* sub_0000000140749430(unsigned char nArg1);   // 0x0000000140749430
unsigned char sub_00000001407494D0(unsigned char nArg1);   // 0x00000001407494D0
bool sub_0000000140749510();   // 0x0000000140749510
void* sub_000000014074A6A0(void* pArg1, void* pArg2);   // 0x000000014074A6A0
void* sub_000000014074A7C0(void* pArg1, void* pArg2);   // 0x000000014074A7C0
void* sub_000000014074B3F0(Object_14074B3F0* pArg1);   // 0x000000014074B3F0
void* sub_000000014074B4B0(Object_14074B4B0* pArg1, void* pArg2);   // 0x000000014074B4B0
bool sub_000000014074B510(Object_14074B510* pArg1, void* pArg2);   // 0x000000014074B510
void* sub_000000014074B670(Object_14074B670* pArg1, void* pArg2);   // 0x000000014074B670
void* sub_000000014074B6D0(Object_14074B6D0* pArg1);   // 0x000000014074B6D0
void* sub_000000014074B780(BankPanel* pThis, void* pArg2, void* pArg3);   // 0x000000014074B780
void* sub_000000014074B8F0(Object_14074B8F0* pArg1);   // 0x000000014074B8F0
void sub_000000014074BA00(Object_14074BA00* pArg1);   // 0x000000014074BA00
bool sub_000000014074BC70(Object_14074BC70* pArg1, ...);   // 0x000000014074BC70
void* sub_000000014074C070(Object_14074C070_1* pArg1, Object_14074C070* pArg2);   // 0x000000014074C070
bool sub_000000014074C0B0(Object_14074C0B0* pArg1);   // 0x000000014074C0B0
void sub_000000014074C0D0(Object_14074C0D0* pArg1);   // 0x000000014074C0D0
void sub_000000014074C120(Object_14074C120* pArg1, unsigned char nArg2);   // 0x000000014074C120

// BeltWidget.cpp
void sub_00000001407229B0(BeltWidget* pThis);   // 0x00000001407229B0
void sub_0000000140722F80(BeltWidget* pThis);   // 0x0000000140722F80
void sub_0000000140723420(BeltWidget* pThis, Object_140723420_1* pArg2);   // 0x0000000140723420
void* sub_0000000140723590(BeltWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000140723590
void* sub_00000001407236C0(BeltWidget* pThis, Object_1407236C0* pArg2);   // 0x00000001407236C0
bool sub_0000000140723700(BeltWidget* pThis, void* pArg2);   // 0x0000000140723700
void* sub_0000000140723740(BeltWidget* pThis, Object_140723740_3* pArg2, void* pArg3);   // 0x0000000140723740
void sub_0000000140723950(BeltWidget* pThis, void* pArg2);   // 0x0000000140723950
void sub_0000000140723D40(BeltWidget* pThis, void* pArg2);   // 0x0000000140723D40
void* sub_0000000140723DC0();   // 0x0000000140723DC0
void* sub_00000001407241E0(BeltWidget* pThis, Object_1407241E0* pArg2, void* pArg3);   // 0x00000001407241E0
void* sub_0000000140724220(BeltWidget* pThis, Object_140724220* pArg2);   // 0x0000000140724220
void sub_00000001407242A0(BeltWidget* pThis, void* pArg2);   // 0x00000001407242A0
void* sub_0000000140724430(BeltWidget* pThis, void* pArg2, unsigned char nArg3);   // 0x0000000140724430
void sub_0000000140724760(BeltWidget* pThis, Object_140724760_1* pArg2);   // 0x0000000140724760
void sub_00000001407248E0(BeltWidget* pThis);   // 0x00000001407248E0
void sub_00000001407249D0(BeltWidget* pThis);   // 0x00000001407249D0
void sub_0000000140724A10(void* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140724A10
bool sub_0000000140724FF0(BeltWidget* pThis);   // 0x0000000140724FF0
int sub_0000000140725050(BeltWidget* pThis);   // 0x0000000140725050
void* sub_00000001407250E0(BeltWidget* pThis, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001407250E0
void sub_0000000140725200(BeltWidget* pThis, void* pArg2);   // 0x0000000140725200
void* sub_00000001407252B0(BeltWidget* pThis, void* pArg2);   // 0x00000001407252B0
void* sub_0000000140725340(BeltWidget* pThis, void* pArg2, int nArg3);   // 0x0000000140725340
void sub_00000001407253B0(BeltWidget* pThis, int nArg2);   // 0x00000001407253B0
void sub_0000000140725640(BeltWidget* pThis, int nArg2, int nArg3);   // 0x0000000140725640
void sub_00000001407256A0(BeltWidget* pThis, int nArg2, int nArg3);   // 0x00000001407256A0
void* sub_0000000140725870(BeltWidget* pThis, void* pArg2, UNIT* pArg3);   // 0x0000000140725870
void* sub_0000000140725D60(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4);   // 0x0000000140725D60
void* sub_0000000140726140(BeltWidget* pThis, int* pArg2, int column);   // 0x0000000140726140
bool sub_0000000140726220(BeltWidget* pThis);   // 0x0000000140726220
void sub_00000001407262E0(BeltWidget* pThis);   // 0x00000001407262E0
void sub_00000001407263D0(int nArg1);   // 0x00000001407263D0
void* sub_0000000140727930(void*);   // 0x0000000140727930
void* sub_0000000140727960(Object_140727960* pArg1, float* pArg2);   // 0x0000000140727960
void* sub_00000001407279E0(BeltWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001407279E0
float sub_0000000140727BC0(Object_140727BC0* pArg1);   // 0x0000000140727BC0
void* sub_0000000140727C70(Object_140727C70_1* pArg1, float fArg2);   // 0x0000000140727C70

// BordersPanel.cpp
void sub_0000000140896730(BordersPanel* pThis);   // 0x0000000140896730
void BordersPanel_Draw(BordersPanel* pThis);   // 0x0000000140896890
void* sub_0000000140896F40();   // 0x0000000140896F40
void* sub_00000001408976F0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x00000001408976F0
void sub_00000001408978B0(BordersPanel* pThis);   // 0x00000001408978B0

// ButtonBindingModal.cpp
void sub_0000000143F6A7D0(ButtonBindingModal* pThis);   // 0x0000000143F6A7D0
void sub_0000000143F6A940(ButtonBindingModal* pThis, Object_143F6A940* pArg2);   // 0x0000000143F6A940

// CalibrationPanel.cpp
void* sub_0000000143F40010();   // 0x0000000143F40010
void sub_0000000143F402E0(CalibrationPanel* pThis, Object_143F402E0* pArg2);   // 0x0000000143F402E0
void sub_0000000143F40390(CalibrationPanel* pThis, Object_143F40390_1* pArg2);   // 0x0000000143F40390
void* sub_0000000143F40850(CalibrationPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F40850

// CharacterStatLevelUpButtonWidget.cpp
void sub_0000000143F82650(CharacterStatLevelUpButtonWidget* pThis);   // 0x0000000143F82650
void* sub_0000000143F82E70(CharacterStatLevelUpButtonWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F82E70

// CharacterStatsPanel.cpp
void CharacterStatsPanel_Draw(CharacterStatsPanel* pThis);   // 0x0000000143F77DE0
void sub_0000000143F781E0(CharacterStatsPanel* pThis, Object_143F781E0* pArg2);   // 0x0000000143F781E0
void sub_0000000143F784F0(CharacterStatsPanel* pThis);   // 0x0000000143F784F0
void* sub_0000000143F78770();   // 0x0000000143F78770
void sub_0000000143F78A30(CharacterStatsPanel* pThis);   // 0x0000000143F78A30
void sub_0000000143F78E60(CharacterStatsPanel* pThis);   // 0x0000000143F78E60
void sub_0000000143F78EC0(CharacterStatsPanel* pThis, void* pArg2);   // 0x0000000143F78EC0
void sub_0000000143F790A0(CharacterStatsPanel* pThis, void* pArg2);   // 0x0000000143F790A0
void sub_0000000143F79310(CharacterStatsPanel* pThis, void* pArg2);   // 0x0000000143F79310
void sub_0000000143F79B20(CharacterStatsPanel* pThis, void* pArg2, unsigned char nArg3);   // 0x0000000143F79B20
void sub_0000000143F7A7D0(CharacterStatsPanel* pThis, void* pArg2);   // 0x0000000143F7A7D0
void sub_0000000143F7AB40(CharacterStatsPanel* pThis, void* pArg2);   // 0x0000000143F7AB40
void sub_0000000143F7B040(CharacterStatsPanel* pThis, void* pArg2);   // 0x0000000143F7B040
void sub_0000000143F7B360(CharacterStatsPanel* pThis, int nArg2, int nArg3);   // 0x0000000143F7B360
void sub_0000000143F7C5B0(void* pArg1);   // 0x0000000143F7C5B0
void sub_0000000143F7C680(CharacterStatsPanel* pThis, unsigned char nArg2);   // 0x0000000143F7C680
void* sub_0000000143F7C6D0(CharacterStatsPanel* pThis, void* pArg2, UNIT* pArg3, unsigned char nArg4);   // 0x0000000143F7C6D0
void* sub_0000000143F7C970(CharacterStatsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F7C970
void* sub_0000000143F7DF10(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F7DF10
void sub_0000000143F7E130(S* p);   // 0x0000000143F7E130
void sub_0000000143F7E1A0(CharacterStatsPanel* pThis);   // 0x0000000143F7E1A0
void* sub_0000000143F7E250(void* pArg1, unsigned long long nArg2);   // 0x0000000143F7E250
bool sub_0000000143F7E390(Object_143F7E390* pArg1, ...);   // 0x0000000143F7E390

// ChatPanel.cpp
void sub_00000001408F24B0(ChatPanel* pThis);   // 0x00000001408F24B0
void sub_00000001408F25B0(ChatPanel* pThis);   // 0x00000001408F25B0
void sub_00000001408F26B0(ChatPanel* pThis, Object_1408F26B0* pArg2);   // 0x00000001408F26B0
void sub_00000001408F29B0(ChatPanel* pThis);   // 0x00000001408F29B0
void sub_00000001408F2BF0(ChatPanel* pThis);   // 0x00000001408F2BF0
void sub_00000001408F2D70(Object_1408F2D70* pArg1, void* pArg2, void* pArg3);   // 0x00000001408F2D70
void sub_00000001408F2EB0(ChatPanel* pThis, void* pArg2, void* pArg3);   // 0x00000001408F2EB0
void sub_00000001408F30D0(ChatPanel* pThis, Object_1408F30D0_3* pArg2);   // 0x00000001408F30D0
void sub_00000001408F38A0(ChatPanel* pThis);   // 0x00000001408F38A0
void sub_00000001408F3A80(ChatPanel* pThis, void* pArg2);   // 0x00000001408F3A80
int sub_00000001408F43F0(void* pArg1);   // 0x00000001408F43F0
void* sub_00000001408F4480(ChatPanel* pThis, void* pArg2, void* pArg3);   // 0x00000001408F4480
void* sub_00000001408F4520(Object_1408F4520* pArg1, Object_1408F4520_1* pArg2);   // 0x00000001408F4520
void sub_00000001408F4630(Object_1408F4630* pArg1);   // 0x00000001408F4630
bool sub_00000001408F4840(Object_1408F4840* pArg1, ...);   // 0x00000001408F4840

// ChronicleBaseListPanel.cpp
void sub_0000000143EE8710(ChronicleBaseListPanel* pThis);   // 0x0000000143EE8710
void sub_0000000143EE8D00(ChronicleBaseListPanel* pThis, Object_143EDCC90* pArg2);   // 0x0000000143EE8D00
void sub_0000000143EE95B0(ChronicleBaseListPanel* pThis);   // 0x0000000143EE95B0
void sub_0000000143EE9640(ChronicleBaseListPanel* pThis);   // 0x0000000143EE9640
void* sub_0000000143EE9670(ChronicleBaseListPanel* pThis, void* pArg2, Object_143EE9670_1* pArg3);   // 0x0000000143EE9670
void sub_0000000143EE9780(ChronicleBaseListPanel* pThis, unsigned char nArg2, int nArg3);   // 0x0000000143EE9780
void sub_0000000143EE9850(Object_143EE9850* pArg1);   // 0x0000000143EE9850
void sub_0000000143EE9A90(ChronicleBaseListPanel* pThis);   // 0x0000000143EE9A90
void sub_0000000143EE9BE0(ChronicleBaseListPanel* pThis);   // 0x0000000143EE9BE0
int sub_0000000143EE9C30(ChronicleBaseListPanel* pThis, void* pArg2);   // 0x0000000143EE9C30
void sub_0000000143EE9CB0(ChronicleBaseListPanel* pThis);   // 0x0000000143EE9CB0
void* sub_0000000143EE9D80(ChronicleBaseListPanel* pThis, void* pArg2);   // 0x0000000143EE9D80
void sub_0000000143EE9F60(ChronicleBaseListPanel* pThis, void* pArg2);   // 0x0000000143EE9F60
void sub_0000000143EEBBA0(Object_143EEBBA0* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143EEBBA0
void* sub_0000000143EEBC40(Object_143EEBC40* pArg1, Object_143EEBC40* pArg2, unsigned char nArg3);   // 0x0000000143EEBC40
void* sub_0000000143EEBD20(Object_143EEBD20_1* pArg1, Object_143EEBD20_1* pArg2, Object_143EEBD20* pArg3, unsigned char nArg4);   // 0x0000000143EEBD20
void* sub_0000000143EECAC0(void* pArg1, Object_143EECAC0* pArg2);   // 0x0000000143EECAC0
void* sub_0000000143EECB70(Object_143EECB70* pArg1);   // 0x0000000143EECB70
void* sub_0000000143EECBF0(ChronicleBaseListPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143EECBF0
void* sub_0000000143EECC90(Object_143EECC90* pArg1, Object_143EECC90_1* pArg2);   // 0x0000000143EECC90
void* sub_0000000143EECD50(Object_143EECD50* pArg1, Object_143EECD50_1* pArg2);   // 0x0000000143EECD50
void* sub_0000000143EECFC0(Object_143EECFC0* pArg1);   // 0x0000000143EECFC0
void sub_0000000143EED370(Object_143EED370* pArg1);   // 0x0000000143EED370
void sub_0000000143EED3B0(Object_143EED3B0* pArg1);   // 0x0000000143EED3B0
void* sub_0000000143EED540(void*, void*);   // 0x0000000143EED540
void* sub_0000000143EEE480(Object_143EEE480* pArg1);   // 0x0000000143EEE480
void* sub_0000000143EEE4A0(Object_143EEE4A0* pArg1);   // 0x0000000143EEE4A0
void* sub_0000000143EEE4C0(Object_143EEE4C0* pArg1);   // 0x0000000143EEE4C0
void* sub_0000000143EEE590(Object_143EEE590* pArg1, void* pArg2);   // 0x0000000143EEE590
void sub_0000000143EEE5D0(Object_143EEE5D0* pArg1, int nArg2);   // 0x0000000143EEE5D0
void sub_0000000143EEE5F0(Object_143EEE5F0* pArg1, void* pArg2);   // 0x0000000143EEE5F0
void sub_0000000143EEE9D0(Object_143EEE9D0* pArg1);   // 0x0000000143EEE9D0
void sub_0000000143EEEFB0(void* pArg1, void* pArg2);   // 0x0000000143EEEFB0

// ChronicleCategoryListItem.cpp
void sub_0000000143EF7690(Object_143EF7690_1* pArg1, Object_143EF7690* pArg2);   // 0x0000000143EF7690
void* sub_0000000143EF80A0(ChronicleCategoryListItem* pThis, void* pArg2, void* pArg3);   // 0x0000000143EF80A0
bool sub_0000000143EF8150(ChronicleCategoryListItem* pThis, void* pArg2);   // 0x0000000143EF8150
unsigned char sub_0000000143EF81C0(ChronicleCategoryListItem* pThis, void* pArg2);   // 0x0000000143EF81C0
void sub_0000000143EF8250(ChronicleCategoryListItem* pThis);   // 0x0000000143EF8250
void sub_0000000143EF8290(ChronicleCategoryListItem* pThis, Object_143EF8290* pArg2);   // 0x0000000143EF8290
void sub_0000000143EF8410(Object_143EF8410* pArg1);   // 0x0000000143EF8410
void sub_0000000143EF85E0(ChronicleCategoryListItem* pThis);   // 0x0000000143EF85E0
void* sub_0000000143EF8790(ChronicleCategoryListItem* pThis, Object_143EF8790_1* pArg2, void* pArg3);   // 0x0000000143EF8790
void* sub_0000000143EF8D80(Object_143EF8D80* pThis, void* pArg2);   // 0x0000000143EF8D80
void* sub_0000000143EF9060(Object_143EF9060* pArg1, void* pArg2, void* pArg3);   // 0x0000000143EF9060
float sub_0000000143EF91F0(ChronicleCategoryListItem* pThis);   // 0x0000000143EF91F0
void* sub_0000000143EF9690(ChronicleCategoryListItem* pThis, Object_143EF9690* pArg2);   // 0x0000000143EF9690
int sub_0000000143EF96F0(Object_143EF96F0* pArg1);   // 0x0000000143EF96F0

// ChronicleItemListItem.cpp
void sub_0000000143EF4AE0(Object_143EF4AE0* pArg1, Object_143EF4AE0_1* pArg2);   // 0x0000000143EF4AE0
void* sub_0000000143EF5140();   // 0x0000000143EF5140
void sub_0000000143EF5390(Object_143EF5390* pArg1);   // 0x0000000143EF5390
void sub_0000000143EF57C0(Object_143EF57C0* pArg1, Object_143EF57C0_2* pArg2);   // 0x0000000143EF57C0
void* sub_0000000143EF5D40(Object_143EF5D40* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5);   // 0x0000000143EF5D40
bool sub_0000000143EF6010(Object_143EF6010* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143EF6010
void sub_0000000143EF6210(Object_143EF73F0* pArg1);   // 0x0000000143EF6210
void* sub_0000000143EF6C30(void* pArg1, void* pArg2);   // 0x0000000143EF6C30
void* sub_0000000143EF6E00(Object_1416144C0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143EF6E00
int sub_0000000143EF73F0(Object_143EF73F0* pArg1);   // 0x0000000143EF73F0
void* sub_0000000143EF7410(Object_143EF7410* pArg1);   // 0x0000000143EF7410
void sub_0000000143EF7430(Object_143EF7430* pArg1, unsigned char nArg2, Object_143EF7430_1* pArg3, Object_143EF7430_2* pArg4);   // 0x0000000143EF7430
void sub_0000000143EF74A0(Object_143EF74A0* pArg1, unsigned char nArg2);   // 0x0000000143EF74A0
void* sub_0000000143EF74C0(Object_143EF74C0* pArg1, void* pArg2);   // 0x0000000143EF74C0

// ChronicleListViewModel.cpp
void sub_0000000143F9B3C0(Object_143F9B3C0* pArg1, unsigned char nArg2);   // 0x0000000143F9B3C0
bool sub_0000000143F9B4A0(Object_143F9B4A0* pArg1, unsigned char nArg2);   // 0x0000000143F9B4A0
bool sub_0000000143F9B510(Object_143F9B510* pArg1, unsigned short nArg2);   // 0x0000000143F9B510
bool sub_0000000143F9B590(Object_143F9B590* pArg1, unsigned short nArg2);   // 0x0000000143F9B590
void sub_0000000143F9B600(Object_143F9B600* pArg1, unsigned char nArg2);   // 0x0000000143F9B600
void sub_0000000143F9B680(Object_143F9B680* pArg1, unsigned short nArg2);   // 0x0000000143F9B680
void sub_0000000143F9B700(Object_143F9B700* pArg1, unsigned short nArg2);   // 0x0000000143F9B700
void sub_0000000143F9B770(void*);   // 0x0000000143F9B770
void sub_0000000143F9B820(Object_143F9B820* pArg1);   // 0x0000000143F9B820
void sub_0000000143F9B880(Object_143F9B880* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000143F9B880
void sub_0000000143F9B8F0(Object_143FA98D0_1* pArg1, int nArg2);   // 0x0000000143F9B8F0
void* sub_0000000143F9BA70(void* pArg1, void* pArg2, int nArg3);   // 0x0000000143F9BA70
float sub_0000000143F9BB80(Object_143F9BB80* pArg1);   // 0x0000000143F9BB80
void sub_0000000143F9BBF0(Object_143F9DD40* pArg1);   // 0x0000000143F9BBF0
void sub_0000000143F9BFC0(Object_143F9BFC0* pArg1);   // 0x0000000143F9BFC0
void sub_0000000143F9C3F0(Object_143F9DD40* pArg1);   // 0x0000000143F9C3F0
void* sub_0000000143F9CB50(Object_143F9CB50_1* pArg1, void* pArg2, Object_143F9CB50_3* pArg3, Object_143F9CB50_5* pArg4);   // 0x0000000143F9CB50
void* sub_0000000143F9CD40(Object_143F9DD40* pArg1, void* pArg2, Object_143F9CD40* pArg3, int nArg4);   // 0x0000000143F9CD40
bool sub_0000000143F9CEE0(Object_143F9CEE0* pArg1, int nArg2);   // 0x0000000143F9CEE0
void sub_0000000143F9CFC0(void* pArg1, Object_143F9CFC0* pArg2);   // 0x0000000143F9CFC0
void sub_0000000143F9D0F0(void* pArg1, Object_143F9D0F0* pArg2);   // 0x0000000143F9D0F0
bool sub_0000000143F9D410(Object_143F9D410* pArg1, Object_143F9D410_1* pArg2);   // 0x0000000143F9D410
void sub_0000000143F9D560(Object_143F9D560_1* pArg1, Object_143FA98D0_1* pArg2);   // 0x0000000143F9D560
void sub_0000000143F9D640(Object_143F9D640* pArg1);   // 0x0000000143F9D640
void sub_0000000143F9D8E0(Object_143F9D8E0* pArg1);   // 0x0000000143F9D8E0
float sub_0000000143F9DAC0(Object_143F9DAC0_1* pArg1);   // 0x0000000143F9DAC0
void* sub_0000000143F9E950(Object_143F9E950* pArg1, void* pArg2);   // 0x0000000143F9E950
long long sub_0000000143F9F160(void* pArg1, void* pArg2);   // 0x0000000143F9F160
bool sub_0000000143F9F1C0(void* pArg1, void* pArg2);   // 0x0000000143F9F1C0
bool sub_0000000143F9FA60(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F9FA60
void sub_0000000143F9FB60(Object_143F9FB60** pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143F9FB60
void sub_0000000143F9FBA0(Object_143F9FBA0* pArg1, Object_143F9FBA0* pArg2, long long nArg3, void* pArg4);   // 0x0000000143F9FBA0
void sub_0000000143FA0210(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FA0210
void* sub_0000000143FA03D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143FA03D0
void* sub_0000000143FA06B0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FA06B0
void sub_0000000143FA0990(Object_143FA0990* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000143FA0990
void* sub_0000000143FA0E10(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143FA0E10
void* sub_0000000143FA1400(Object_143FA1400** pArg1, Object_143FA1400* pArg2, void* pArg3, void* pArg4);   // 0x0000000143FA1400
void sub_0000000143FA16A0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143FA16A0
void* sub_0000000143FA1820(void* pArg1, void* pArg2, Object_143FA1820* pArg3, unsigned char nArg4);   // 0x0000000143FA1820
void* sub_0000000143FA1990(Object_143FA1990_1* pArg1, Object_143FA1990_1* pArg2, Object_143FA1990* pArg3, unsigned char nArg4);   // 0x0000000143FA1990
void sub_0000000143FA1D30(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000143FA1D30
void sub_0000000143FA2010(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FA2010
void sub_0000000143FA20D0(Object_143FA20D0* pArg1, Object_143FA20D0* pArg2, void* pArg3);   // 0x0000000143FA20D0
void sub_0000000143FA23A0(Object_143FA23A0* pArg1, Object_143FA23A0* pArg2, void* pArg3);   // 0x0000000143FA23A0
void sub_0000000143FA2540(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FA2540
void* sub_0000000143FA25E0(void*, void*, void*);   // 0x0000000143FA25E0
void* sub_0000000143FA2880(Object_143FA2880* pArg1, void* pArg2);   // 0x0000000143FA2880
void* sub_0000000143FA2EF0(void*, void*, void*);   // 0x0000000143FA2EF0
void sub_0000000143FA2FF0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FA2FF0
void* sub_0000000143FA3860(Object_143FA3860* pArg1, Object_143FA3860_2* pArg2);   // 0x0000000143FA3860
void* sub_0000000143FA38C0(Object_143FA38C0* pArg1, void* pArg2);   // 0x0000000143FA38C0
void* sub_0000000143FA3930(Object_143FA3930* pArg1, unsigned char nArg2);   // 0x0000000143FA3930
void* sub_0000000143FA3C30(Object_143FA3C30* pArg1);   // 0x0000000143FA3C30
void* sub_0000000143FA3F00(Object_143FA3F00* pArg1);   // 0x0000000143FA3F00
void* sub_0000000143FA4430(Object_143FA4430* pArg1, Object_143FA4430_1* pArg2);   // 0x0000000143FA4430
bool sub_0000000143FA4CF0(Object_143FA4CF0* pArg1);   // 0x0000000143FA4CF0
void* sub_0000000143FA4D10(void*);   // 0x0000000143FA4D10
void* sub_0000000143FA4E40(Object_143FA4E40** pArg1);   // 0x0000000143FA4E40
bool sub_0000000143FA57F0(void* pArg1, Object_143FA57F0* pArg2, Object_143FA57F0_1* pArg3);   // 0x0000000143FA57F0
bool sub_0000000143FA5F90(Object_143FA5F90* pArg1);   // 0x0000000143FA5F90
void sub_0000000143FA6230(Array_143FA6230* pThis, Array_143FA6230* pOther);   // 0x0000000143FA6230
void sub_0000000143FA91F0(Object_143FA91F0* pArg1, void* pArg2);   // 0x0000000143FA91F0
void* sub_0000000143FA94A0(Object_143FA94A0_1* pArg1);   // 0x0000000143FA94A0
void sub_0000000143FA9690(void*);   // 0x0000000143FA9690
void* sub_0000000143FA98D0(Object_143FA98D0_1* pArg1);   // 0x0000000143FA98D0
void* sub_0000000143FA9F80(Object_143FA9F80_1* pArg1, Object_143FA9F80_2* pArg2, Object_143FA9F80* pArg3, long long nArg4);   // 0x0000000143FA9F80
void* sub_0000000143FAA890(void* pArg1);   // 0x0000000143FAA890
void sub_0000000143FAA8D0(Object_143FAA8D0* pArg1, void* pArg2);   // 0x0000000143FAA8D0
void sub_0000000143FAAA40(Object_143FAAA40_1* pArg1, void* pArg2);   // 0x0000000143FAAA40
void sub_0000000143FAADC0(Object_143FAADC0* pArg1);   // 0x0000000143FAADC0

// ChroniclePanel.cpp
void sub_0000000143ECCD60(ChroniclePanel* pThis);   // 0x0000000143ECCD60
void sub_0000000143ECD020(ChroniclePanel* pThis);   // 0x0000000143ECD020
int sub_0000000143ECD570(Object_143ECD570* pArg1, void* pArg2);   // 0x0000000143ECD570
void* sub_0000000143ECD620(Object_143ECD620* pArg1, void* pArg2, int nArg3);   // 0x0000000143ECD620
bool sub_0000000143ECD710(void* pArg1);   // 0x0000000143ECD710
void sub_0000000143ECD770(ChroniclePanel* pThis, Object_143ECD770* pArg2);   // 0x0000000143ECD770
void sub_0000000143ECD800(ChroniclePanel* pThis, Object_143ECD800* pArg2);   // 0x0000000143ECD800
void sub_0000000143ECDD10(void* pArg1, unsigned char nArg2);   // 0x0000000143ECDD10
void* sub_0000000143ECDD80(Object_143ECDD80_1* pArg1);   // 0x0000000143ECDD80
void sub_0000000143ECDE10(Object_143ECD620* pArg1);   // 0x0000000143ECDE10
void sub_0000000143ECDF90(Object_143ECDF90* pArg1);   // 0x0000000143ECDF90
void sub_0000000143ECE0D0(Object_143ECE0D0* pArg1, void* pArg2);   // 0x0000000143ECE0D0
void sub_0000000143ECE520(ChroniclePanel* pThis);   // 0x0000000143ECE520
void* sub_0000000143ECF030(Object_143ECF030* pArg1, void* pArg2, void* pArg3);   // 0x0000000143ECF030
void* sub_0000000143ECF150(Object_143ECF150* pArg1, Object_143ECF150_1* pArg2);   // 0x0000000143ECF150
void* sub_0000000143ECFCB0(Object_143ECFCB0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143ECFCB0
void* sub_0000000143ECFE30(OptionsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ECFE30
void sub_0000000143ED00B0(ChroniclePanel* pThis);   // 0x0000000143ED00B0
float sub_0000000143ED0160(OptionsPanel* pThis);   // 0x0000000143ED0160

// ChronicleRecyclingListWidget.cpp
void* Object_143F901E0(ChronicleRecyclingListWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F8FFB0

// ChronicleRewardsPanel.cpp
void sub_0000000143EF07C0(ChronicleRewardsPanel* pThis);   // 0x0000000143EF07C0
void sub_0000000143EF0A60(ChronicleRewardsPanel* pThis);   // 0x0000000143EF0A60
void* sub_0000000143EF0D60(ChronicleRewardsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143EF0D60

// ChronicleRewardsPanelEntry.cpp
void sub_0000000143EF1160(ChronicleRewardsPanelEntry* pThis);   // 0x0000000143EF1160
void sub_0000000143EF14C0(Object_143EF14C0* pArg1);   // 0x0000000143EF14C0
void sub_0000000143EF1870(Object_143EF1870* pArg1);   // 0x0000000143EF1870
void sub_0000000143EF1A90(Object_143EF1A90* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143EF1A90
void sub_0000000143EF1AD0(ChronicleRewardsPanelEntry* pThis, Object_143EF1AD0* pArg2);   // 0x0000000143EF1AD0
void sub_0000000143EF1CA0(ChronicleRewardsPanelEntry* pThis);   // 0x0000000143EF1CA0
void sub_0000000143EF1D50(ChronicleRewardsPanelEntry* pThis);   // 0x0000000143EF1D50
void* sub_0000000143EF1FF0(ChronicleRewardsPanelEntry* pThis, void* pArg2);   // 0x0000000143EF1FF0
void sub_0000000143EF2720(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000143EF2720
void sub_0000000143EF2770(Object_143EF2770* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4);   // 0x0000000143EF2770
void* sub_0000000143EF2B60(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143EF2B60
void* sub_0000000143EF2CD0(Object_143EF2CD0* pArg1, unsigned char nArg2, int* pArg3);   // 0x0000000143EF2CD0
void* sub_0000000143EF2D90(ChronicleRewardsPanelEntry* pThis, void* pArg2, void* pArg3);   // 0x0000000143EF2D90
float sub_0000000143EF3200(ChronicleRewardsPanelEntry* pThis);   // 0x0000000143EF3200
void* sub_0000000143EF32D0(void* pArg1, void* pArg2);   // 0x0000000143EF32D0
bool sub_0000000143EF3760(Object_143EF3760* pArg1);   // 0x0000000143EF3760
void* sub_0000000143EF37A0(FocusableWidget* pThis, void* pArg2);   // 0x0000000143EF37A0

// ChronicleSetsListPanel.cpp
void sub_0000000143EEFA20(ChronicleSetsListPanel* pThis, unsigned char nArg2, int nArg3);   // 0x0000000143EEFA20

// ColorBlindCalibrationPanel.cpp
void sub_0000000143F42BF0(ColorBlindCalibrationPanel* pThis);   // 0x0000000143F42BF0
void sub_0000000143F42DE0(ColorBlindCalibrationPanel* pThis);   // 0x0000000143F42DE0
void sub_0000000143F42FD0(ColorBlindCalibrationPanel* pThis);   // 0x0000000143F42FD0
void* sub_0000000143F43480(ColorBlindCalibrationPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F43480

// ControllerOverlayPanel.cpp
void sub_00000001406B40B0(ControllerOverlayPanel* pThis);   // 0x00000001406B40B0
void* sub_00000001406B4210();   // 0x00000001406B4210
void* sub_00000001406B4530();   // 0x00000001406B4530
void sub_00000001406B4580(Object_1406B4580* pArg1, int nArg2);   // 0x00000001406B4580
void sub_00000001406B46A0(Object_1406B46A0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406B46A0
void sub_00000001406B4800(void* pArg1, int nArg2, unsigned char nArg3);   // 0x00000001406B4800
void sub_00000001406B4850(Object_1406B4850* pArg1);   // 0x00000001406B4850
void* sub_00000001406B48F0(int nArg1);   // 0x00000001406B48F0
bool sub_00000001406B4920();   // 0x00000001406B4920
void sub_00000001406B4980(void* pArg1, int nArg2);   // 0x00000001406B4980
void* sub_00000001406B49D0(Object_1406B49D0* pArg1);   // 0x00000001406B49D0
void sub_00000001406B4A40(Object_1406B4A40* pArg1);   // 0x00000001406B4A40
void sub_00000001406B4BC0(Object_1406B4A40* pArg1);   // 0x00000001406B4BC0
void sub_00000001406B4DF0(ControllerOverlayPanel* pThis);   // 0x00000001406B4DF0
void* sub_00000001406B5950(Object_1406B5950* pArg1, void* pArg2, void* pArg3);   // 0x00000001406B5950
void* sub_00000001406B5FD0(Object_1406B5FD0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406B5FD0
void* sub_00000001406B62F0(Object_1406B62F0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406B62F0
void* sub_00000001406B7180(ControllerOverlayPanel* pThis, void* pArg2, void* pArg3);   // 0x00000001406B7180
void* sub_00000001406B7CA0(Object_1406B7CA0_1* pArg1, Object_1406B7CA0* pArg2);   // 0x00000001406B7CA0

// DamageIndicatorWidget.cpp
void* sub_0000000143F97A60();   // 0x0000000143F97A60
int sub_0000000143F97D10(DamageIndicatorWidget* pThis);   // 0x0000000143F97D10
int sub_0000000143F97D60(DamageIndicatorWidget* pThis);   // 0x0000000143F97D60
void* sub_0000000143F98000(Object_143F98000* pArg1);   // 0x0000000143F98000
void* sub_0000000143F98030(DamageIndicatorWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F98030

// DropGoldModal.cpp
void sub_0000000143F88980(DropGoldModal* pThis);   // 0x0000000143F88980
void sub_0000000143F88FD0(DropGoldModal* pThis);   // 0x0000000143F88FD0
void sub_0000000143F89020(DropGoldModal* pThis, Object_143F89020* pArg2);   // 0x0000000143F89020
void sub_0000000143F892D0(DropGoldModal* pThis);   // 0x0000000143F892D0
int sub_0000000143F897E0(DropGoldModal* pThis, int nArg2);   // 0x0000000143F897E0
void sub_0000000143F89B30(DropGoldModal* pThis, int nArg2);   // 0x0000000143F89B30
int sub_0000000143F8AA20(void* pArg1);   // 0x0000000143F8AA20
void* sub_0000000143F8AA70(int* pArg1, int* pArg2);   // 0x0000000143F8AA70
void* sub_0000000143F8AC20(Object_143F8AC20* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F8AC20

// DurabilityWidget.cpp
void sub_0000000143F6FEB0(DurabilityWidget* pThis);   // 0x0000000143F6FEB0
void sub_0000000143F70100(DurabilityWidget* pThis);   // 0x0000000143F70100
void sub_0000000143F70160(DurabilityWidget* pThis, Object_143F70160* pArg2);   // 0x0000000143F70160
void* sub_0000000143F70270();   // 0x0000000143F70270
void sub_0000000143F706D0(DurabilityWidget* pThis, int nArg2, int nArg3);   // 0x0000000143F706D0
void sub_0000000143F70760(DurabilityWidget* pThis, int nArg2);   // 0x0000000143F70760
void* sub_0000000143F70A40();   // 0x0000000143F70A40
void* sub_0000000143F716A0(DurabilityWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F716A0
void sub_0000000143F71930(DurabilityWidget* pThis);   // 0x0000000143F71930

// EmoteWheelPanel.cpp
void* sub_0000000140895270();   // 0x0000000140895270
bool sub_0000000140895440(Object_140895440* pArg1);   // 0x0000000140895440
void sub_00000001408954B0(EmoteWheelPanel* pThis, Object_1408954B0* pArg2);   // 0x00000001408954B0
void sub_0000000140895620(EmoteWheelPanel* pThis, Object_140895620* pArg2);   // 0x0000000140895620
void sub_0000000140895690(EmoteWheelPanel* pThis);   // 0x0000000140895690
void sub_00000001408957E0(EmoteWheelPanel* pThis);   // 0x00000001408957E0
void sub_00000001408958B0(EmoteWheelPanel* pThis);   // 0x00000001408958B0
void sub_0000000140895B70(EmoteWheelPanel* pThis);   // 0x0000000140895B70
void sub_0000000140895FD0(EmoteWheelPanel* pThis);   // 0x0000000140895FD0
void* sub_0000000140896410(EmoteWheelPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000140896410

// EndGameTimerPanel.cpp
void sub_0000000143F93B40(EndGameTimerPanel* pThis);   // 0x0000000143F93B40
void sub_0000000143F93C30(EndGameTimerPanel* pThis);   // 0x0000000143F93C30
void* sub_0000000143F942A0(EndGameTimerPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F942A0

// EndScreenPanel.cpp
void sub_0000000143F93500(EndScreenPanel* pThis);   // 0x0000000143F93500

// ExpBarWidget.cpp
void sub_0000000143F52BE0(ExpBarWidget* pThis);   // 0x0000000143F52BE0
void* sub_0000000143F52DA0(ExpBarWidget* pThis);   // 0x0000000143F52DA0
void sub_0000000143F52FE0(Object_143F52FE0* pArg1, int nArg2);   // 0x0000000143F52FE0
void sub_0000000143F53000(Object_143F53000* pArg1, int nArg2);   // 0x0000000143F53000
void sub_0000000143F532B0(ExpBarWidget* pThis, unsigned int nArg2, unsigned int nArg3);   // 0x0000000143F532B0
void* sub_0000000143F53330(ExpBarWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F53330

// FocusableListContainerWidget.cpp
void sub_0000000143F90340(FocusableListContainerWidget* pThis);   // 0x0000000143F90340
void sub_0000000143F90400(FocusableListContainerWidget* pThis);   // 0x0000000143F90400

// GammaCalibrationPanel.cpp
void sub_0000000143F40DC0(GammaCalibrationPanel* pThis);   // 0x0000000143F40DC0
void sub_0000000143F40EE0(GammaCalibrationPanel* pThis);   // 0x0000000143F40EE0
void sub_0000000143F41070(GammaCalibrationPanel* pThis);   // 0x0000000143F41070
void* sub_0000000143F41400(GammaCalibrationPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F41400

// HDRCalibrationPanel.cpp
void sub_0000000143F43BE0(HDRCalibrationPanel* pThis);   // 0x0000000143F43BE0
void* sub_0000000143F44260(HDRCalibrationPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F44260

// HUDMessagePanel.cpp
void sub_0000000143F90740(HUDMessagePanel* pThis);   // 0x0000000143F90740
void sub_0000000143F90810(HUDMessagePanel* pThis);   // 0x0000000143F90810
void sub_0000000143F908A0(HUDMessagePanel* pThis, Object_143F908A0* pArg2);   // 0x0000000143F908A0
void sub_0000000143F90990(HUDMessagePanel* pThis);   // 0x0000000143F90990
void sub_0000000143F90AC0(HUDMessagePanel* pThis);   // 0x0000000143F90AC0
void sub_0000000143F90E30(HUDMessagePanel* pThis);   // 0x0000000143F90E30
void* sub_0000000143F91250(HUDMessagePanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F91250

// HUDPanelHD.cpp
void sub_0000000143F94BB0(HUDPanelHD* pThis);   // 0x0000000143F94BB0
void sub_0000000143F95870(HUDPanelHD* pThis);   // 0x0000000143F95870
void sub_0000000143F95AB0(void* pArg1);   // 0x0000000143F95AB0
void sub_0000000143F95B10(Object_143F95B10* pArg1);   // 0x0000000143F95B10
void sub_0000000143F95DF0(void* pArg1);   // 0x0000000143F95DF0
int sub_0000000143F967C0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000143F967C0
void* sub_0000000143F96820(HUDPanelHD* pThis, void* pArg2, void* pArg3);   // 0x0000000143F96820

// HUDWarningsPanel.cpp
void sub_0000000143EDA0C0(HUDWarningsPanel* pThis);   // 0x0000000143EDA0C0
void sub_0000000143EDA1C0(HUDWarningsPanel* pThis);   // 0x0000000143EDA1C0
void sub_0000000143EDA220(HUDWarningsPanel* pThis);   // 0x0000000143EDA220
void sub_0000000143EDAC30(HUDWarningsPanel* pThis);   // 0x0000000143EDAC30
void sub_0000000143EDB550(HUDWarningsPanel* pThis);   // 0x0000000143EDB550
void sub_0000000143EDB670(HUDWarningsPanel* pThis);   // 0x0000000143EDB670
void* sub_0000000143EDBF00(HUDWarningsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143EDBF00

// HealthBarWidget.cpp
void* sub_0000000140894160();   // 0x0000000140894160
void* sub_0000000140894850(AbstractImageWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000140894850
void* sub_0000000140894A70(HealthBarWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000140894A70
void* sub_0000000140894C60(ImageWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000140894C60
void* Object_1415B9390(ProgressBarWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000140894CE0

// HelpButtonPanel.cpp
void sub_0000000143F119F0(HelpButtonPanel* pThis);   // 0x0000000143F119F0
void sub_0000000143F11A40(HelpButtonPanel* pThis);   // 0x0000000143F11A40
void sub_0000000143F11CF0(HelpButtonPanel* pThis);   // 0x0000000143F11CF0
void* sub_0000000143F120B0(HelpButtonPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F120B0

// HelpPanel.cpp
void sub_0000000143F0D680();   // 0x0000000143F0D680
float sub_0000000143F0D9C0(HelpPanel* pThis);   // 0x0000000143F0D9C0
void* sub_0000000143F0DCC0();   // 0x0000000143F0DCC0
void sub_0000000143F0E9B0(HelpPanel* pThis);   // 0x0000000143F0E9B0
void sub_0000000143F0F810(HelpPanel* pThis);   // 0x0000000143F0F810
void sub_0000000143F0FA80(HelpPanel* pThis, Object_143F0FA80* pArg2);   // 0x0000000143F0FA80
void* sub_0000000143F106A0(Object_143F106A0* pArg1, Object_143F106A0_2* pArg2);   // 0x0000000143F106A0
void* sub_0000000143F10BF0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F10BF0
void* sub_0000000143F11190(Object_143F11190* pArg1);   // 0x0000000143F11190
void sub_0000000143F112A0(Object_143F112A0* pArg1);   // 0x0000000143F112A0

// HireMenuPanel.cpp
void sub_0000000143F8D7B0(HireMenuPanel* pThis);   // 0x0000000143F8D7B0
void sub_0000000143F8D9A0(HireMenuPanel* pThis);   // 0x0000000143F8D9A0
void sub_0000000143F8D9F0(HireMenuPanel* pThis);   // 0x0000000143F8D9F0
void sub_0000000143F8DE40(HireMenuPanel* pThis, int nArg2, Object_143F8DE40_7* pArg3);   // 0x0000000143F8DE40
void* sub_0000000143F8E460(HireMenuPanel* pThis, void* pArg2, Object_143F8E460* pArg3);   // 0x0000000143F8E460
void sub_0000000143F8EB20(HireMenuPanel* pThis);   // 0x0000000143F8EB20
void* sub_0000000143F8F770(void* pArg1, void* pArg2);   // 0x0000000143F8F770
void* sub_0000000143F8F7A0(HireMenuPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F8F7A0

// HireablesPanel.cpp
float sub_0000000140699B60(HireablesPanel* pThis);   // 0x0000000140699B60
void sub_000000014069A200(HireablesPanel* pThis);   // 0x000000014069A200
void sub_000000014069A870(HireablesPanel* pThis, void* pArg2);   // 0x000000014069A870
void* sub_000000014069A920();   // 0x000000014069A920
int sub_000000014069AFD0(HireablesPanel* pThis, int nArg2, int* pArg3, void* pArg4, void* pArg5);   // 0x000000014069AFD0
int sub_000000014069B050(Object_14069B050_5* pArg1, int nArg2, int nArg3, Object_14069B050_1* pArg4, Object_14069B050_4* pArg5);   // 0x000000014069B050
unsigned short sub_000000014069B290(HireablesPanel* pThis, int nArg2, int nArg3);   // 0x000000014069B290
void sub_000000014069B370(HireablesPanel* pThis, Object_14069B370* pArg2);   // 0x000000014069B370
bool sub_000000014069B610(HireablesPanel* pThis);   // 0x000000014069B610
bool sub_000000014069B6C0(HireablesPanel* pThis);   // 0x000000014069B6C0
bool sub_000000014069BC70(HireablesPanel* pThis);   // 0x000000014069BC70
bool sub_000000014069BFF0(HireablesPanel* pThis, int nArg2, unsigned char nArg3);   // 0x000000014069BFF0
unsigned char sub_000000014069C370(HireablesPanel* pThis, int nArg2);   // 0x000000014069C370
void sub_000000014069C780(void* pArg1, UNIT* pArg2, Object_14069C780* pArg3);   // 0x000000014069C780
void* sub_000000014069D6A0(HireablesPanel* pThis, int nArg2);   // 0x000000014069D6A0
void* sub_000000014069D9E0(HireablesPanel* pThis, void* pArg2, void* pArg3);   // 0x000000014069D9E0
void* sub_000000014069DC60(Object_14069DC60* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x000000014069DC60
void* sub_000000014069E0A0(Object_14069E0A0* pArg1, Object_14069E0A0_1* pArg2);   // 0x000000014069E0A0
void* sub_000000014069E100(void* pArg1, int nArg2);   // 0x000000014069E100
float sub_000000014069E330(Object_14069E330* pArg1);   // 0x000000014069E330
void* sub_000000014069E350(Object_14069E350* pArg1);   // 0x000000014069E350
float sub_000000014069E380(Object_14069E330* pArg1);   // 0x000000014069E380
void* sub_000000014069E3F0(void* pArg1, void* pArg2);   // 0x000000014069E3F0
void* sub_000000014069E460(void* pArg1, void** pArg2);   // 0x000000014069E460
void* sub_000000014069E4D0(void* pArg1, void* pArg2);   // 0x000000014069E4D0
void* sub_000000014069E520(Object_14069E520* pArg1);   // 0x000000014069E520
int sub_000000014069E540(void* pArg1);   // 0x000000014069E540
void sub_000000014069E570(Object_14069E570* pArg1, Object_14069E570_1* pArg2);   // 0x000000014069E570
void sub_000000014069E5A0(Object_14069E5A0* pArg1, float fArg2);   // 0x000000014069E5A0
void sub_000000014069E5D0(Object_14069E5D0* pArg1, void* pArg2, unsigned long long nArg3);   // 0x000000014069E5D0
void sub_000000014069E8A0(Object_14069E8A0* pArg1);   // 0x000000014069E8A0

// HirelingInventoryPanel.cpp
void sub_0000000143F83F70(HirelingInventoryPanel* pThis, Object_143F83F70_3* pArg2);   // 0x0000000143F83F70
void sub_0000000143F841D0(HirelingInventoryPanel* pThis);   // 0x0000000143F841D0
void sub_0000000143F843C0(HirelingInventoryPanel* pThis);   // 0x0000000143F843C0
void* sub_0000000143F845E0();   // 0x0000000143F845E0
void sub_0000000143F84830(HirelingInventoryPanel* pThis);   // 0x0000000143F84830
void sub_0000000143F848F0(HirelingInventoryPanel* pThis);   // 0x0000000143F848F0
void* sub_0000000143F849E0(HirelingInventoryPanel* pThis);   // 0x0000000143F849E0
void* sub_0000000143F84A40(HirelingInventoryPanel* pThis, unsigned char nArg2, int nArg3);   // 0x0000000143F84A40
void sub_0000000143F84AC0(HirelingInventoryPanel* pThis, void* pArg2, Object_143F84AC0_14* pArg3);   // 0x0000000143F84AC0
void sub_0000000143F86570(HirelingInventoryPanel* pThis, void* pArg2, int nArg3);   // 0x0000000143F86570
void sub_0000000143F86750(HirelingInventoryPanel* pThis);   // 0x0000000143F86750
void sub_0000000143F86990(HirelingInventoryPanel* pThis, void* pArg2);   // 0x0000000143F86990
bool sub_0000000143F87090(HirelingInventoryPanel* pThis, unsigned char nArg2, int nArg3);   // 0x0000000143F87090
unsigned char sub_0000000143F87130(HirelingInventoryPanel* pThis, Object_143F87130* stats, int nArg3);   // 0x0000000143F87130
void* sub_0000000143F88340(HirelingInventoryPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F88340
Obj140C6BF10* sub_0000000143F88460(Obj140C6BF10* pThis);   // 0x0000000143F88460
float sub_0000000143F88500(HirelingInventoryPanel* pThis);   // 0x0000000143F88500

// HirelingSkillIconWidget.cpp
void sub_0000000143F83560(Object_143F83560* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000143F83560
void* sub_0000000143F837A0(Object_143F837A0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F837A0
void* sub_0000000143F83860(Object_143F83860_1* pArg1, Object_143F83860* pArg2);   // 0x0000000143F83860
void sub_0000000143F83AC0(HirelingSkillIconWidget* pThis);   // 0x0000000143F83AC0

// HoradricCubePanel.cpp
void sub_00000001408C6BD0(HoradricCubePanel* pThis);   // 0x00000001408C6BD0
void sub_00000001408C6DB0(HoradricCubePanel* pThis);   // 0x00000001408C6DB0
void sub_00000001408C7140();   // 0x00000001408C7140
void sub_00000001408C7230();   // 0x00000001408C7230
void sub_00000001408C7560(HoradricCubePanel* pThis);   // 0x00000001408C7560
void sub_00000001408C7630(HoradricCubePanel* pThis);   // 0x00000001408C7630
void sub_00000001408C7670(HoradricCubePanel* pThis, void* pArg2);   // 0x00000001408C7670
bool sub_00000001408C76E0(HoradricCubePanel* pThis, Object_1408C76E0* pArg2);   // 0x00000001408C76E0
void sub_00000001408C77A0(HoradricCubePanel* pThis, Object_1408C77A0_1* pArg2);   // 0x00000001408C77A0
void sub_00000001408C79D0(HoradricCubePanel* pThis, unsigned char nArg2);   // 0x00000001408C79D0
bool sub_00000001408C7A70(HoradricCubePanel* pThis);   // 0x00000001408C7A70
void* sub_00000001408C7FE0(Object_1408C7FE0* pArg1, void* pArg2, void* pArg3);   // 0x00000001408C7FE0
void* sub_00000001408C8EB0(Object_1408C8EB0_1* pArg1, Object_1408C8EB0_1* pArg2, Object_1408C8EB0* pArg3, unsigned char nArg4);   // 0x00000001408C8EB0
void* sub_00000001408C9840(Object_1408C9840* pArg1, Object_1408C9840_1* pArg2);   // 0x00000001408C9840
float sub_00000001408C9CD0(Object_1408C9CD0* pArg1);   // 0x00000001408C9CD0
sub_00000001408C9CF0_Object* sub_00000001408C9CF0();   // 0x00000001408C9CF0

// ImbueItemsPanel.cpp
void sub_00000001406972D0(ImbueItemsPanel* pThis, Object_1406972D0* pArg2);   // 0x00000001406972D0
void sub_00000001406975D0(ImbueItemsPanel* pThis);   // 0x00000001406975D0
void sub_0000000140697FE0(ImbueItemsPanel* pThis);   // 0x0000000140697FE0
void sub_0000000140698250(ImbueItemsPanel* pThis);   // 0x0000000140698250
void* sub_0000000140698380();   // 0x0000000140698380
bool sub_00000001406983C0(UNIT* pArg1);   // 0x00000001406983C0
bool sub_00000001406984E0(void* pArg1);   // 0x00000001406984E0
void sub_00000001406985D0(ImbueItemsPanel* pThis);   // 0x00000001406985D0
void* sub_0000000140698700(ImbueItemsPanel* pThis);   // 0x0000000140698700
void sub_0000000140698790(Object_140698790* pArg1);   // 0x0000000140698790
void sub_0000000140698950();   // 0x0000000140698950
void sub_0000000140698970();   // 0x0000000140698970
void* sub_0000000140699470(void* pArg1, void* pArg2);   // 0x0000000140699470
void* Object_1406998B0(ImbueItemsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000140699610

// ImbueSocketWidget.cpp
bool sub_0000000140892B50(ImbueSocketWidget* pThis, void* pArg2);   // 0x0000000140892B50
void sub_0000000140892BD0(ImbueSocketWidget* pThis, void* pArg2, unsigned char nArg3);   // 0x0000000140892BD0
bool sub_0000000140892D80(ImbueSocketWidget* pThis, void* pArg2);   // 0x0000000140892D80
void sub_0000000140892E00(ImbueSocketWidget* pThis);   // 0x0000000140892E00
void sub_0000000140892EF0(ImbueSocketWidget* pThis);   // 0x0000000140892EF0
bool sub_0000000140892F30(ImbueSocketWidget* pThis, void* pArg2);   // 0x0000000140892F30
void sub_0000000140892F70(ImbueSocketWidget* pThis, void* pArg2);   // 0x0000000140892F70
void sub_0000000140892FB0(ImbueSocketWidget* pThis, int nArg2);   // 0x0000000140892FB0

// InterpolatedStat.cpp
void sub_0000000143FBDB10(Object_143FBDB10* pArg1, int valueStat, int maxValueStat, void* pArg4, void* pArg5, unsigned char nArg6);   // 0x0000000143FBDB10
void sub_0000000143FBDBC0(Object_143FBDBC0* pArg1);   // 0x0000000143FBDBC0
void sub_0000000143FBDDA0(Object_143FBDDA0* pArg1, void* pArg2, int nArg3);   // 0x0000000143FBDDA0
int sub_0000000143FBDDF0(Object_143FBDDF0* pArg1);   // 0x0000000143FBDDF0
int sub_0000000143FBDE80(void*);   // 0x0000000143FBDE80
int sub_0000000143FBDF90(Object_143FBDF90* pArg1, void* pArg2);   // 0x0000000143FBDF90

// InventoryGridWidget.cpp
void sub_00000001408B86F0(InventoryGridWidget* pThis);   // 0x00000001408B86F0
void sub_00000001408B8BB0(InventoryGridWidget* pThis);   // 0x00000001408B8BB0
void sub_00000001408B93D0(InventoryGridWidget* pThis, Object_1408B93D0_1* pArg2);   // 0x00000001408B93D0
void* sub_00000001408B9690(InventoryGridWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408B9690
void* sub_00000001408B98A0(InventoryGridWidget* pThis, Object_1408B98A0_1* pArg2);   // 0x00000001408B98A0
bool sub_00000001408B9910(InventoryGridWidget* pThis, void* pArg2);   // 0x00000001408B9910
void* sub_00000001408B9990(InventoryGridWidget* pThis, Object_1408B9990_1* pArg2, void* pArg3);   // 0x00000001408B9990
void* sub_00000001408B9A40();   // 0x00000001408B9A40
void* sub_00000001408B9F20(InventoryGridWidget* pThis, Object_1408B9F20_1* pArg2);   // 0x00000001408B9F20
void* sub_00000001408BA040(InventoryGridWidget* pThis, Object_1408BA040* pArg2, UNIT* pArg3);   // 0x00000001408BA040
void sub_00000001408BA090(InventoryGridWidget* pThis, void* pArg2);   // 0x00000001408BA090
void* sub_00000001408BA220(InventoryGridWidget* pThis, void* pArg2, unsigned char nArg3);   // 0x00000001408BA220
bool sub_00000001408BA3B0(InventoryGridWidget* pThis, void* pArg2);   // 0x00000001408BA3B0
void sub_00000001408BA480(InventoryGridWidget* pThis);   // 0x00000001408BA480
void sub_00000001408BAA40(InventoryGridWidget* pThis);   // 0x00000001408BAA40
void sub_00000001408BAAC0(InventoryGridWidget* pThis);   // 0x00000001408BAAC0
void sub_00000001408BAB60(InventoryGridWidget* pThis);   // 0x00000001408BAB60
void sub_00000001408BAB90(InventoryGridWidget* pThis, int nArg2);   // 0x00000001408BAB90
void sub_00000001408BAD80(InventoryGridWidget* pThis, void* pArg2);   // 0x00000001408BAD80
void sub_00000001408BBF60(InventoryGridWidget* pThis, void* pArg2);   // 0x00000001408BBF60
void* sub_00000001408BC000(InventoryGridWidget* pThis, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001408BC000
void* sub_00000001408BC0F0(InventoryGridWidget* pThis, void* pArg2);   // 0x00000001408BC0F0
void sub_00000001408BC170(InventoryGridWidget* pThis, UNIT* pArg2);   // 0x00000001408BC170
void sub_00000001408BC590(InventoryGridWidget* pThis, Object_1408BC590* pArg2, void* pArg3, int nArg4);   // 0x00000001408BC590
void* sub_00000001408BC7F0(InventoryGridWidget* pThis, Object_1408BC7F0* pArg2);   // 0x00000001408BC7F0
void sub_00000001408BC890(InventoryGridWidget* pThis, Object_1408BC890_1* pArg2);   // 0x00000001408BC890
bool sub_00000001408BD290(InventoryGridWidget* pThis, Object_1408BD290_2* pArg2);   // 0x00000001408BD290
void sub_00000001408BD5C0(InventoryGridWidget* pThis, void* pArg2, UNIT* pArg3, UNIT* pArg4);   // 0x00000001408BD5C0
unsigned char sub_00000001408BD760(InventoryGridWidget* pThis, D2ItemsTxt* pArg2);   // 0x00000001408BD760
bool sub_00000001408BD840(InventoryGridWidget* pThis);   // 0x00000001408BD840
bool sub_00000001408BD8A0(InventoryGridWidget* pThis, void* pArg2, unsigned char nArg3, unsigned char nArg4);   // 0x00000001408BD8A0
void* sub_00000001408BDA30(InventoryGridWidget* pThis, void* pArg2, UNIT* pArg3);   // 0x00000001408BDA30
void* sub_00000001408BE5F0(InventoryGridWidget* pThis, Object_1408BE5F0_4* pArg2, void* pArg3);   // 0x00000001408BE5F0
void sub_00000001408BE920(InventoryGridWidget* pThis, float fArg2, float fArg3);   // 0x00000001408BE920
float sub_00000001408BEDE0(void* pArg1, void* pArg2);   // 0x00000001408BEDE0
float sub_00000001408BEE40(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001408BEE40
float sub_00000001408BEF50(void* pArg1, void* pArg2, float fArg3, float fArg4);   // 0x00000001408BEF50
float sub_00000001408BF020(InventoryGridWidget* pThis, float fArg2, float fArg3);   // 0x00000001408BF020
void* sub_00000001408BF0E0(InventoryGridWidget* pThis, Object_1408BF0E0_5* pArg2, Object_1408BF0E0_3* pArg3, float fArg4, float fArg5, Object_1408BF0E0_1* pArg6);   // 0x00000001408BF0E0
bool sub_00000001408BF300(InventoryGridWidget* pThis);   // 0x00000001408BF300
void sub_00000001408BF370(InventoryGridWidget* pThis, void* pArg2, unsigned char nArg3, void* pArg4);   // 0x00000001408BF370
void sub_00000001408BF7B0(InventoryGridWidget* pThis, unsigned char nArg2);   // 0x00000001408BF7B0
bool sub_00000001408BFA10(int nArg1);   // 0x00000001408BFA10
void* sub_00000001408C18A0(Object_1408C18A0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x00000001408C18A0
void* sub_00000001408C1F90(Object_1408C1F90* pArg1, unsigned char nArg2, int* pArg3);   // 0x00000001408C1F90
void* sub_00000001408C2020(InventoryGridWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408C2020
float sub_00000001408C2290(InventoryGridWidget* pThis);   // 0x00000001408C2290
void* sub_00000001408C2380(void* pArg1, unsigned char nArg2);   // 0x00000001408C2380
void* sub_00000001408C2400(Object_1408C2400* pArg1, void* pArg2);   // 0x00000001408C2400
void* sub_00000001408C2770(Object_1408C2770_1* pArg1, int nArg2);   // 0x00000001408C2770
void* sub_00000001408C27C0(Object_1408C27C0_1* pArg1, int nArg2);   // 0x00000001408C27C0
bool sub_00000001408C2C60(void* pArg1, unsigned int nArg2, int nArg3);   // 0x00000001408C2C60
void* sub_00000001408C2CC0(Object_1408C2CC0* pArg1, void* pArg2);   // 0x00000001408C2CC0
bool sub_00000001408C2D00(Object_1408C2D00* pArg1);   // 0x00000001408C2D00
void* sub_00000001408C2D20(Object_1408C2D20* pArg1, void* pArg2);   // 0x00000001408C2D20

// InventoryItemManager.cpp
void sub_000000014054C6E0(unsigned char* pArg1);   // 0x000000014054C6E0
bool sub_000000014054C700();   // 0x000000014054C700
void sub_000000014054C740(void* pArg1);   // 0x000000014054C740
int sub_000000014054C850(UNIT* pArg1);   // 0x000000014054C850
void sub_000000014054C890(void* pArg1, void* pArg2, float fArg3, void* pArg4);   // 0x000000014054C890
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_000000014054CAE0();   // 0x000000014054CAE0
void* sub_000000014054CB00(void* pArg1, unsigned char nArg2);   // 0x000000014054CB00
int sub_000000014054D150(void* pArg1);   // 0x000000014054D150
bool sub_000000014054D270(void* pArg1);   // 0x000000014054D270
void* sub_000000014054D320(void* pArg1, int nArg2, unsigned char nArg3, int nArg4, unsigned char nArg5);   // 0x000000014054D320
bool sub_000000014054F1D0(void* pArg1, unsigned char nArg2);   // 0x000000014054F1D0
bool sub_000000014054F2C0(UNIT* pArg1, UNIT* pArg2);   // 0x000000014054F2C0
void sub_000000014054F4C0(void* pArg1, unsigned char nArg2, void* pArg3);   // 0x000000014054F4C0
void sub_000000014054FAA0(UNIT* pArg1, int nArg2, unsigned char nArg3);   // 0x000000014054FAA0
bool sub_000000014054FCF0(UNIT* pArg1);   // 0x000000014054FCF0
void sub_000000014054FDB0(void* pArg1);   // 0x000000014054FDB0
bool sub_000000014054FF40();   // 0x000000014054FF40
int sub_000000014054FFA0(int nArg1);   // 0x000000014054FFA0
bool sub_000000014054FFE0(UNIT* pArg1, UNIT* pArg2);   // 0x000000014054FFE0
void* sub_0000000140550060(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140550060
bool sub_0000000140550150(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140550150
bool sub_0000000140550380(UNIT* pArg1, int nArg2);   // 0x0000000140550380
void sub_0000000140550480(void* pArg1, int nArg2);   // 0x0000000140550480
bool sub_0000000140550B90(void* pArg1);   // 0x0000000140550B90
void* sub_0000000140550C10(void* pArg1);   // 0x0000000140550C10
bool sub_0000000140550CC0(void* pArg1);   // 0x0000000140550CC0
void* sub_0000000140550D90(unsigned char nArg1);   // 0x0000000140550D90
void sub_0000000140550E50();   // 0x0000000140550E50
bool sub_0000000140551010(UNIT* pArg1);   // 0x0000000140551010
bool sub_00000001405510D0(void* pArg1);   // 0x00000001405510D0
bool sub_0000000140551150(unsigned char nArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140551150
bool sub_0000000140551310(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6);   // 0x0000000140551310
bool sub_0000000140551B80(void* pArg1);   // 0x0000000140551B80
void sub_0000000140551BD0(InventoryItemWidget* pThis, void* pArg2);   // 0x0000000140551BD0
bool sub_0000000140551C50(UNIT* pArg1);   // 0x0000000140551C50
void sub_0000000140551CD0(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5);   // 0x0000000140551CD0
bool sub_0000000140551FE0(UNIT* pArg1, unsigned char nArg2);   // 0x0000000140551FE0
void sub_0000000140552100(int nArg1, unsigned char nArg2);   // 0x0000000140552100
bool sub_00000001405524A0();   // 0x00000001405524A0
bool sub_0000000140552540(int nArg1);   // 0x0000000140552540
int sub_00000001405525B0(void* pArg1);   // 0x00000001405525B0
bool sub_00000001405526A0(UNIT* pArg1);   // 0x00000001405526A0
unsigned char sub_0000000140552770(void* pArg1);   // 0x0000000140552770
void sub_00000001405527E0(UNIT* pArg1, UNIT* pArg2);   // 0x00000001405527E0
void sub_0000000140552880(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140552880
void sub_0000000140552930(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x0000000140552930
void sub_00000001405529C0(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, unsigned char nArg4);   // 0x00000001405529C0
void sub_0000000140552A50(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140552A50
bool sub_0000000140552AD0(UNIT* pArg1, void* pArg2, unsigned char nArg3, Object_140552AD0* pArg4);   // 0x0000000140552AD0
void sub_0000000140552B90(UNIT* item, unsigned char nArg2);   // 0x0000000140552B90
void sub_0000000140552C60(void* pArg1, unsigned char nArg2, Object_140552C60_1* pArg3);   // 0x0000000140552C60
void sub_0000000140552D90(unsigned char nArg1, void* pArg2, void* pArg3, Object_140552D90_1* pArg4);   // 0x0000000140552D90
void sub_0000000140552EF0(UNIT* item);   // 0x0000000140552EF0
void sub_0000000140552F90(UNIT* item, int nArg2);   // 0x0000000140552F90
void sub_0000000140553070(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140553070
void sub_00000001405531B0(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4);   // 0x00000001405531B0
void sub_0000000140553430(UNIT* item);   // 0x0000000140553430
void sub_00000001405534D0(void* pArg1, int nArg2);   // 0x00000001405534D0
void sub_00000001405535C0(void* pArg1, void* pArg2, int nArg3);   // 0x00000001405535C0
void sub_00000001405536D0(void* pArg1, void* pArg2);   // 0x00000001405536D0
void sub_0000000140553760();   // 0x0000000140553760
void sub_00000001405537A0();   // 0x00000001405537A0
void* sub_0000000140553940(unsigned char nArg1, void* pArg2);   // 0x0000000140553940
bool sub_0000000140553980(int nArg1);   // 0x0000000140553980
bool sub_0000000140553A20(unsigned char nArg1, int nArg2);   // 0x0000000140553A20
bool sub_0000000140553AC0(int nArg1);   // 0x0000000140553AC0
void sub_0000000140553B70(UNIT* pArg1, void* pArg2, int nArg3);   // 0x0000000140553B70
bool sub_0000000140553BE0(void* toRemove, void* pArg2, void* pArg3, D2ItemCellStrc* pArg4);   // 0x0000000140553BE0
void sub_0000000140554100(Object_14055B990* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x0000000140554100
void sub_0000000140554550(void* pArg1, long long* pArg2, D2InventoryStrc* pArg3, unsigned char nArg4);   // 0x0000000140554550
bool sub_00000001405546A0(void* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4, void* pArg5, unsigned char nArg6);   // 0x00000001405546A0
void* sub_0000000140556F70(Object_140556F70* pArg1, Object_140556F70_1* pArg2);   // 0x0000000140556F70
void* sub_0000000140557030(Object_140557030* pArg1, Object_140557030_1* pArg2);   // 0x0000000140557030
void* sub_0000000140557090(Object_140557090* pArg1, void** pArg2);   // 0x0000000140557090
void* sub_0000000140557140(Object_140557140* pArg1, Object_140557140_2* pArg2);   // 0x0000000140557140
void* sub_0000000140557200(Object_140557200* pArg1);   // 0x0000000140557200
void* sub_0000000140557280(Object_140557280* pArg1, void* pArg2, void* pArg3);   // 0x0000000140557280
void* sub_00000001405572E0(S* p);   // 0x00000001405572E0
void* sub_00000001405575A0(Object_1405575A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001405575A0
void* sub_0000000140557810(Object_140557810* pArg1, void* pArg2, void* pArg3);   // 0x0000000140557810
void* sub_0000000140557B60(Object_140557B60* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140557B60
void* sub_0000000140557F80(void* pArg1, void* pArg2);   // 0x0000000140557F80
void sub_0000000140558AB0(Object_140558AB0* pArg1, void* pArg2);   // 0x0000000140558AB0
void* sub_0000000140559130(int nArg1);   // 0x0000000140559130
void* sub_0000000140559550(Pool_140559550* pPool, const Value_14055B140& tValue);   // 0x0000000140559550
void* sub_000000014055ABC0(Object_14055ABC0_1* pArg1, void* pArg2, Object_14055ABC0* pArg3, unsigned char nArg4);   // 0x000000014055ABC0
void* sub_000000014055B8A0(Object_14055B8A0* pArg1, void* pArg2);   // 0x000000014055B8A0
void* sub_000000014055B990(Object_14055B990* pArg1, void* pArg2);   // 0x000000014055B990
void* sub_000000014055BCC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x000000014055BCC0
void sub_000000014055C0E0(Object_14055C0E0_2* pArg1, Object_14055C0E0_3* pArg2);   // 0x000000014055C0E0
void sub_000000014055C1B0(Object_14055C1B0_1* pArg1, Object_14055C1B0_3* pArg2);   // 0x000000014055C1B0
void* sub_000000014055C8E0(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014055C8E0
void* sub_000000014055CE00(Object_14055CE00* pArg1, void* pArg2);   // 0x000000014055CE00
void* sub_000000014055CF30(Object_14055CF30* pArg1, Object_14055CF30_1* pArg2);   // 0x000000014055CF30
void* sub_000000014055CFC0(Object_14055CFC0* pArg1, Object_14055CFC0_1* pArg2);   // 0x000000014055CFC0
void* sub_000000014055D0A0(Object_14055D0A0* pArg1, unsigned char nArg2, Object_14055D0A0_1* pArg3);   // 0x000000014055D0A0
void* sub_000000014055D360(Object_14055D360* pArg1);   // 0x000000014055D360
void sub_000000014055D7A0(Object_14055D7A0* pArg1);   // 0x000000014055D7A0
void sub_000000014055D800(Object_14055D800* pArg1);   // 0x000000014055D800
void* sub_000000014055D8E0(void* pArg1, void* pArg2);   // 0x000000014055D8E0
void* sub_000000014055DA90(Object_14055DA90* pArg1, Object_14055DA90_1* pArg2);   // 0x000000014055DA90
void* sub_000000014055DAE0(Object_14055DAE0* pArg1, Object_14055DAE0* pArg2);   // 0x000000014055DAE0
void* sub_000000014055DB10(Object_14055DB10* pArg1, Object_14055DB10_1* pArg2);   // 0x000000014055DB10
void* sub_000000014055DB60(Object_14055DB60* pArg1, Object_14055DB60_1* pArg2);   // 0x000000014055DB60
void* sub_000000014055DCB0(void*, void*);   // 0x000000014055DCB0
void* sub_000000014055DDD0(Object_14055DDD0* pArg1, void* pArg2);   // 0x000000014055DDD0
void* sub_000000014055DF90(Object_14055DF90* pArg1);   // 0x000000014055DF90
void* sub_000000014055E0A0(Object_14055E0A0* pArg1);   // 0x000000014055E0A0
bool sub_000000014055E3F0(Object_14055E3F0* pArg1, ...);   // 0x000000014055E3F0
void sub_000000014055EF80(void* pArg1, void* pArg2);   // 0x000000014055EF80
void sub_000000014055F450(Object_14055F450* pArg1);   // 0x000000014055F450
void* sub_000000014055F4C0(void* pArg1, void* pArg2);   // 0x000000014055F4C0
void* sub_000000014055F7C0(Object_14055F7C0* pArg1);   // 0x000000014055F7C0
bool sub_000000014055F850(void* pArg1, void* pArg2);   // 0x000000014055F850
void sub_000000014055F8F0(void* pArg1, void* pArg2);   // 0x000000014055F8F0
void sub_0000000140560560(Object_140560560* pArg1);   // 0x0000000140560560
void* sub_0000000140560E70(Object_140560E70* pArg1, void* pArg2);   // 0x0000000140560E70
void sub_0000000140561180(Object_140561180* pArg1);   // 0x0000000140561180
void* sub_0000000140562320(Object_140562320* pArg1);   // 0x0000000140562320
void sub_00000001405624E0(Object_1405624E0* pArg1, void* pArg2);   // 0x00000001405624E0
void sub_00000001405626A0(Object_1405626A0* pArg1, Object_1405626A0_1* pArg2);   // 0x00000001405626A0

// InventoryItemWidget.cpp
void* sub_000000014088D930();   // 0x000000014088D930
void sub_000000014088DB70(Object_14088DB70* pArg1, UNIT* pArg2);   // 0x000000014088DB70
void* sub_000000014088DBF0(Object_14088DBF0* pArg1);   // 0x000000014088DBF0
void* sub_000000014088DC80(Object_14088DC80_2* pArg1, Object_14088DC80_3* pArg2);   // 0x000000014088DC80
void sub_000000014088DE60(InventoryItemWidget* pThis);   // 0x000000014088DE60
void sub_000000014088DEA0(InventoryItemWidget* pThis);   // 0x000000014088DEA0
bool sub_000000014088DEE0(InventoryItemWidget* pThis);   // 0x000000014088DEE0
void sub_000000014088DF50(InventoryItemWidget* pThis);   // 0x000000014088DF50
void sub_000000014088E1A0(InventoryItemWidget* pThis);   // 0x000000014088E1A0
void* sub_000000014088E200(Interface_14088E200* pArg1, void* pArg2, void* pArg3);   // 0x000000014088E200
unsigned char sub_000000014088E300(InventoryItemWidget* pThis, Object_14088E300_2* pArg2);   // 0x000000014088E300
void* sub_000000014088E4E0(InventoryItemWidget* pThis, void* pArg2, void* pArg3, void* pArg4);   // 0x000000014088E4E0
void sub_000000014088E5E0(InventoryItemWidget* pThis, UNIT* pArg2);   // 0x000000014088E5E0
void sub_000000014088EA30(InventoryItemWidget* pThis, void* pArg2);   // 0x000000014088EA30
unsigned char sub_000000014088EAF0(InventoryItemWidget* pThis);   // 0x000000014088EAF0
void* sub_000000014088F0B0(InventoryItemWidget* pThis, void* pArg2);   // 0x000000014088F0B0
void* sub_000000014088F7E0(InventoryItemWidget* pThis, UNIT* pArg2);   // 0x000000014088F7E0
void* sub_000000014088FA20(InventoryItemWidget* pThis, void* pArg2);   // 0x000000014088FA20
void* sub_00000001408901C0(InventoryItemWidget* pThis, void* pArg2);   // 0x00000001408901C0
void* sub_0000000140890770(InventoryItemWidget* pThis, void* pArg2);   // 0x0000000140890770
unsigned char sub_0000000140890A90(InventoryItemWidget* pThis, void* pArg2);   // 0x0000000140890A90
bool sub_0000000140890BA0(InventoryItemWidget* pThis, Object_140C6BB50* pArg2);   // 0x0000000140890BA0
void sub_0000000140890C80(InventoryItemWidget* pThis, void* pArg2);   // 0x0000000140890C80
void* sub_0000000140890D60(InventoryItemWidget* pThis, void* pArg2);   // 0x0000000140890D60
void* sub_0000000140892460(unsigned char* pArg1, unsigned char* pArg2);   // 0x0000000140892460

// InventorySlotWidget.cpp
void sub_00000001408C3A80(InventorySlotWidget* pThis);   // 0x00000001408C3A80
void* sub_00000001408C4010();   // 0x00000001408C4010
void* sub_00000001408C4500(InventorySlotWidget* pThis, void* pArg2);   // 0x00000001408C4500
void sub_00000001408C4580(InventorySlotWidget* pThis, void* pArg2);   // 0x00000001408C4580
void sub_00000001408C4600(InventorySlotWidget* pThis, void* pArg2, unsigned char nArg3);   // 0x00000001408C4600
void sub_00000001408C4750(InventorySlotWidget* pThis, Object_1408C4750* pArg2);   // 0x00000001408C4750
bool sub_00000001408C47D0(InventorySlotWidget* pThis, void* pArg2);   // 0x00000001408C47D0
void sub_00000001408C48B0(InventorySlotWidget* pThis, int nArg2);   // 0x00000001408C48B0
void sub_00000001408C49D0(InventorySlotWidget* pThis, void* pArg2);   // 0x00000001408C49D0
void* sub_00000001408C5210(InventorySlotWidget* pThis, Object_14041E570_1* pArg2, void* pArg3, void* pArg4);   // 0x00000001408C5210
void sub_00000001408C52E0(InventorySlotWidget* pThis, void* pArg2);   // 0x00000001408C52E0
void sub_00000001408C5540(InventorySlotWidget* pThis, int nArg2);   // 0x00000001408C5540
void* sub_00000001408C55A0(InventorySlotWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408C55A0
void* sub_00000001408C61C0(InventorySlotWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408C61C0
void sub_00000001408C6360(InventorySlotWidget* pThis);   // 0x00000001408C6360

// KeyBindingItemWidget.cpp
void sub_0000000143F60900(KeyBindingItemWidget* pThis);   // 0x0000000143F60900
void sub_0000000143F609D0(KeyBindingItemWidget* pThis);   // 0x0000000143F609D0
void* sub_0000000143F60DA0();   // 0x0000000143F60DA0
void sub_0000000143F611B0(Object_143F611B0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000143F611B0
void* sub_0000000143F616D0(KeyBindingItemWidget* pThis, unsigned char nArg2);   // 0x0000000143F616D0
void* sub_0000000143F62FD0(Object_143F62FD0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F62FD0

// KeyBindingPanel.cpp
void sub_0000000143F5CF80(KeyBindingPanel* pThis);   // 0x0000000143F5CF80
void sub_0000000143F5D320(KeyBindingPanel* pThis);   // 0x0000000143F5D320
void sub_0000000143F5D370(KeyBindingPanel* pThis);   // 0x0000000143F5D370
void sub_0000000143F5D3E0(KeyBindingPanel* pThis);   // 0x0000000143F5D3E0
void sub_0000000143F5D530(KeyBindingPanel* pThis, Object_143F5D530_1* pArg2);   // 0x0000000143F5D530
void* sub_0000000143F5E9A0();   // 0x0000000143F5E9A0
void sub_0000000143F5EE30(Object_143F5EE30* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000143F5EE30
void* sub_0000000143F5EE90(Object_143F5EE90* pArg1);   // 0x0000000143F5EE90
int sub_0000000143F5EEE0(void* pArg1);   // 0x0000000143F5EEE0
void sub_0000000143F5EF20(Object_143F60830* pArg1, unsigned short nArg2);   // 0x0000000143F5EF20
void sub_0000000143F5F020(Object_143F5F020* pArg1, void* pArg2);   // 0x0000000143F5F020
void sub_0000000143F5F180(Object_143F5F180* pArg1);   // 0x0000000143F5F180
void sub_0000000143F5F2B0(Object_143F5F2B0* pArg1);   // 0x0000000143F5F2B0
void* sub_0000000143F5FC80(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F5FC80
void* sub_0000000143F60040(Object_143F60040* pThis, void* pArg2);   // 0x0000000143F60040
void* sub_0000000143F601E0(KeyBindingPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F601E0
void* sub_0000000143F60350(Object_143F60350* pArg1);   // 0x0000000143F60350

// LevelNamePanel.cpp
void sub_0000000143F76920(LevelNamePanel* pThis);   // 0x0000000143F76920
void sub_0000000143F76A00(LevelNamePanel* pThis);   // 0x0000000143F76A00
void* sub_0000000143F77400(void* pArg1, Object_143F77400_2* pArg2, void* pArg3);   // 0x0000000143F77400
void* sub_0000000143F77750(Object_143F77750* pArg1, void* pArg2);   // 0x0000000143F77750
void* sub_0000000143F777A0(Object_143F777A0* pArg1, Object_143F777A0_1* pArg2);   // 0x0000000143F777A0
void* sub_0000000143F77810(LevelNamePanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F77810
void* sub_0000000143F778F0(Object_143F778F0* pArg1);   // 0x0000000143F778F0
void sub_0000000143F779A0(LevelNamePanel* pThis);   // 0x0000000143F779A0

// LevelUpButtonWidget.cpp
void sub_0000000143F58FE0(LevelUpButtonWidget* pThis);   // 0x0000000143F58FE0
void sub_0000000143F59020(LevelUpButtonWidget* pThis);   // 0x0000000143F59020
void sub_0000000143F59980(LevelUpButtonWidget* pThis);   // 0x0000000143F59980
void sub_0000000143F59BC0(LevelUpButtonWidget* pThis);   // 0x0000000143F59BC0
void* sub_0000000143F59CF0();   // 0x0000000143F59CF0
void sub_0000000143F5A340(void* pArg1);   // 0x0000000143F5A340
bool sub_0000000143F5A450(int nArg1);   // 0x0000000143F5A450
int sub_0000000143F5A630(LevelUpButtonWidget* pThis);   // 0x0000000143F5A630
void* sub_0000000143F5BC70(Object_143F5BC70* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F5BC70
void sub_0000000143F5BFE0(LevelUpButtonWidget* pThis);   // 0x0000000143F5BFE0
void sub_0000000143F5C3D0(Object_143F5C3D0* pArg1, unsigned char nArg2);   // 0x0000000143F5C3D0

// LoadScreenPanel.cpp
void sub_0000000140365630(LoadScreenPanel* pThis);   // 0x0000000140365630
void sub_00000001403658D0(LoadScreenPanel* pThis);   // 0x00000001403658D0
void sub_0000000140365A90(LoadScreenPanel* pThis);   // 0x0000000140365A90
void sub_0000000140365B20(LoadScreenPanel* pThis);   // 0x0000000140365B20
void sub_0000000140365B90(LoadScreenPanel* pThis, void* pArg2);   // 0x0000000140365B90
void sub_0000000140365D40(Object_140365D40* pArg1, int nArg2);   // 0x0000000140365D40
void sub_0000000140365DD0(void* pArg1);   // 0x0000000140365DD0
void sub_0000000140365E00(long long nValue);   // 0x0000000140365E00
void* sub_0000000140365E20();   // 0x0000000140365E20
void sub_0000000140365E40(LoadScreenPanel* pThis);   // 0x0000000140365E40
void sub_00000001403667D0(void* pArg1, int nArg2, int nArg3);   // 0x00000001403667D0
void sub_00000001403669A0(Object_1403669A0* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403669A0
void* Object_1403673E0(LoadScreenPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000140366DC0
void sub_0000000140366F80(LoadScreenPanel* pThis);   // 0x0000000140366F80
void sub_0000000140367000(void* pArg1);   // 0x0000000140367000
void sub_0000000140367050(void* pArg1);   // 0x0000000140367050
int sub_0000000140367200(void* pArg1, void* pArg2);   // 0x0000000140367200
int sub_0000000140367230(int nArg1, int nArg2);   // 0x0000000140367230

// LootFilterBaseModal.cpp
void sub_0000000143F385F0(LootFilterBaseModal* pThis);   // 0x0000000143F385F0
void sub_0000000143F38690(LootFilterBaseModal* pThis);   // 0x0000000143F38690
void sub_0000000143F38800(LootFilterBaseModal* pThis, Object_143F38800* pArg2);   // 0x0000000143F38800
void* sub_0000000143F38B10(LootFilterBaseModal* pThis, void* pArg2);   // 0x0000000143F38B10
void sub_0000000143F38C30(LootFilterBaseModal* pThis);   // 0x0000000143F38C30
void* sub_0000000143F38FE0(LootFilterBaseModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F38FE0

// LootFilterCopyRuleModal.cpp
void sub_0000000143F3DEC0(LootFilterCopyRuleModal* pThis);   // 0x0000000143F3DEC0
void sub_0000000143F3E0A0(LootFilterCopyRuleModal* pThis, Object_143F3E0A0_1* pArg2);   // 0x0000000143F3E0A0
void sub_0000000143F3E2A0(LootFilterCopyRuleModal* pThis);   // 0x0000000143F3E2A0
void sub_0000000143F3E630(LootFilterCopyRuleModal* pThis);   // 0x0000000143F3E630

// LootFilterDeleteProfileModal.cpp
void sub_0000000143F3B100(LootFilterDeleteProfileModal* pThis);   // 0x0000000143F3B100
void sub_0000000143F3B270(LootFilterDeleteProfileModal* pThis, Object_143F3B270* pArg2);   // 0x0000000143F3B270
void sub_0000000143F3B450(LootFilterDeleteProfileModal* pThis);   // 0x0000000143F3B450
void* sub_0000000143F3B600(LootFilterDeleteProfileModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F3B600
float sub_0000000143F3B6E0(LootFilterDeleteProfileModal* pThis);   // 0x0000000143F3B6E0

// LootFilterDeleteRuleModal.cpp
void sub_0000000143F3EFF0(LootFilterDeleteRuleModal* pThis);   // 0x0000000143F3EFF0
void sub_0000000143F3F1E0(LootFilterDeleteRuleModal* pThis, Object_143F3F1E0* pArg2);   // 0x0000000143F3F1E0
void sub_0000000143F3F3C0(LootFilterDeleteRuleModal* pThis);   // 0x0000000143F3F3C0
void* Object_143F3F8D0(LootFilterDeleteRuleModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F3F5A0

// LootFilterEquipmentPanel.cpp
void sub_0000000143F274A0(LootFilterEquipmentPanel* pThis);   // 0x0000000143F274A0
void sub_0000000143F27850(LootFilterEquipmentPanel* pThis);   // 0x0000000143F27850
void sub_0000000143F27B10(LootFilterEquipmentPanel* pThis, Object_143F27B10* pArg2);   // 0x0000000143F27B10
int sub_0000000143F27E20(LootFilterEquipmentPanel* pThis, void* pArg2);   // 0x0000000143F27E20
int sub_0000000143F27EA0(LootFilterEquipmentPanel* pThis, void* pArg2);   // 0x0000000143F27EA0
void sub_0000000143F27F20(LootFilterEquipmentPanel* pThis, int nArg2);   // 0x0000000143F27F20
void sub_0000000143F28070(LootFilterEquipmentPanel* pThis);   // 0x0000000143F28070
void sub_0000000143F280E0(LootFilterEquipmentPanel* pThis, int nArg2);   // 0x0000000143F280E0
void sub_0000000143F28230(LootFilterEquipmentPanel* pThis, int nArg2);   // 0x0000000143F28230
void sub_0000000143F28360(LootFilterEquipmentPanel* pThis, int nArg2);   // 0x0000000143F28360
void sub_0000000143F28490(LootFilterEquipmentPanel* pThis);   // 0x0000000143F28490
void* sub_0000000143F29400(LootFilterEquipmentPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F29400
void sub_0000000143F295A0(LootFilterEquipmentPanel* pThis);   // 0x0000000143F295A0

// LootFilterExportProfileModal.cpp
void sub_0000000143F3C7A0(LootFilterExportProfileModal* pThis);   // 0x0000000143F3C7A0
void sub_0000000143F3C920(LootFilterExportProfileModal* pThis, Object_143F3C920* pArg2);   // 0x0000000143F3C920
void sub_0000000143F3CAF0(LootFilterExportProfileModal* pThis);   // 0x0000000143F3CAF0
void* sub_0000000143F3CC50(LootFilterExportProfileModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F3CC50

// LootFilterImportProfileModal.cpp
void sub_0000000143F3BA50(LootFilterImportProfileModal* pThis);   // 0x0000000143F3BA50
void sub_0000000143F3BAD0(LootFilterImportProfileModal* pThis, Object_143F3BAD0_1* pArg2);   // 0x0000000143F3BAD0
void sub_0000000143F3BCB0(LootFilterImportProfileModal* pThis);   // 0x0000000143F3BCB0
void sub_0000000143F3BDD0(LootFilterImportProfileModal* pThis);   // 0x0000000143F3BDD0
void sub_0000000143F3BF50(LootFilterImportProfileModal* pThis);   // 0x0000000143F3BF50
void* sub_0000000143F3C390(LootFilterImportProfileModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F3C390

// LootFilterItemPanel.cpp
void sub_0000000143F26560(void*);   // 0x0000000143F26560
void sub_0000000143F26680(LootFilterItemPanel* pThis);   // 0x0000000143F26680
void sub_0000000143F26740(LootFilterItemPanel* pThis);   // 0x0000000143F26740
void sub_0000000143F267B0(LootFilterItemPanel* pThis, void* pArg2);   // 0x0000000143F267B0
void sub_0000000143F269B0(Unk_1414ABC60* pThis);   // 0x0000000143F269B0
bool sub_0000000143F269F0(LootFilterItemPanel* pThis, unsigned short nArg2);   // 0x0000000143F269F0
void sub_0000000143F26A40(LootFilterItemPanel* pThis, unsigned short nArg2, unsigned char nArg3);   // 0x0000000143F26A40
void sub_0000000143F26AA0(LootFilterItemPanel* pThis);   // 0x0000000143F26AA0
bool sub_0000000143F26AF0(LootFilterItemPanel* pThis, Object_143F26AF0* pArg2);   // 0x0000000143F26AF0
bool sub_0000000143F26C20(LootFilterItemPanel* pThis, Object_143F26C20* pArg2);   // 0x0000000143F26C20
void* sub_0000000143F270B0(LootFilterItemPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F270B0

// LootFilterMiscItemPanel.cpp
void sub_0000000143F2BDB0(LootFilterMiscItemPanel* pThis);   // 0x0000000143F2BDB0
void sub_0000000143F2BEB0(LootFilterMiscItemPanel* pThis, Object_143F2BEB0* pArg2);   // 0x0000000143F2BEB0
void sub_0000000143F2C1F0(LootFilterMiscItemPanel* pThis, unsigned char nArg2);   // 0x0000000143F2C1F0
void sub_0000000143F2C360(LootFilterMiscItemPanel* pThis);   // 0x0000000143F2C360
void sub_0000000143F2C460(LootFilterMiscItemPanel* pThis);   // 0x0000000143F2C460
void sub_0000000143F2C530(LootFilterMiscItemPanel* pThis);   // 0x0000000143F2C530
void sub_0000000143F2C610(LootFilterMiscItemPanel* pThis);   // 0x0000000143F2C610
void sub_0000000143F2C650(LootFilterMiscItemPanel* pThis);   // 0x0000000143F2C650
void* sub_0000000143F2CA70(LootFilterMiscItemPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F2CA70

// LootFilterNewProfileModal.cpp
void sub_0000000143F39400(LootFilterNewProfileModal* pThis);   // 0x0000000143F39400
void sub_0000000143F394A0(LootFilterNewProfileModal* pThis, Object_143F38800* pArg2);   // 0x0000000143F394A0
void sub_0000000143F39680(LootFilterNewProfileModal* pThis);   // 0x0000000143F39680
void sub_0000000143F39890(LootFilterNewProfileModal* pThis);   // 0x0000000143F39890
void sub_0000000143F39A30(LootFilterNewProfileModal* pThis);   // 0x0000000143F39A30
void* sub_0000000143F39DD0(LootFilterNewProfileModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F39DD0

// LootFilterOptionsPanel.cpp
void sub_0000000143F35060(LootFilterOptionsPanel* pThis, Object_143F35060_1* pArg2);   // 0x0000000143F35060
void sub_0000000143F35430(LootFilterOptionsPanel* pThis, void* pArg2);   // 0x0000000143F35430
void sub_0000000143F35890(LootFilterOptionsPanel* pThis, int nArg2);   // 0x0000000143F35890
void sub_0000000143F35A20(Object_143F35A20* pArg1);   // 0x0000000143F35A20
bool sub_0000000143F35B80(LootFilterOptionsPanel* pThis, unsigned short nArg2);   // 0x0000000143F35B80
void* sub_0000000143F35C50(Object_143F35C50* pArg1, Object_143F35C50_1* pArg2);   // 0x0000000143F35C50
void* sub_0000000143F36D70(LootFilterOptionsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F36D70

// LootFilterProfilePanel.cpp
void sub_0000000143F15C80(LootFilterProfilePanel* pThis, Object_143F15C80_2* pArg2);   // 0x0000000143F15C80
void* sub_0000000143F15DE0(LootFilterProfilePanel* pThis, void* pArg2);   // 0x0000000143F15DE0
void sub_0000000143F15E50(LootFilterProfilePanel* pThis, void* pArg2);   // 0x0000000143F15E50
void sub_0000000143F16120(Object_143F16120* pArg1);   // 0x0000000143F16120
void sub_0000000143F16810(Object_143F16810_8* pArg1);   // 0x0000000143F16810
int sub_0000000143F16D50(Object_143F16D50* pArg1, int nArg2);   // 0x0000000143F16D50
void sub_0000000143F16E80(void*, void*);   // 0x0000000143F16E80
void sub_0000000143F16FB0(Object_143F16FB0* pArg1, void* pArg2);   // 0x0000000143F16FB0
void sub_0000000143F174C0(void* pArg1, void* pArg2);   // 0x0000000143F174C0
void sub_0000000143F17A60(Object_143F17A60* pArg1, void* pArg2);   // 0x0000000143F17A60
void sub_0000000143F17A90(Object_143F17A90* pArg1, void* pArg2);   // 0x0000000143F17A90
void sub_0000000143F17B60(Object_143F17B60* pArg1, void* pArg2);   // 0x0000000143F17B60
int sub_0000000143F17C30(void* pArg1, void* pArg2);   // 0x0000000143F17C30
void sub_0000000143F17C60(Object_143F17C60* pArg1, void* pArg2);   // 0x0000000143F17C60
void sub_0000000143F18350(Object_143F18350* pArg1, void* pArg2);   // 0x0000000143F18350
void sub_0000000143F183A0(void* pArg1, void* pArg2);   // 0x0000000143F183A0
void* sub_0000000143F187C0(Object_143F187C0* pArg1, Object_143F187C0_1* pArg2);   // 0x0000000143F187C0
void* sub_0000000143F198D0(Object_143F198D0* pThis, void* pArg2);   // 0x0000000143F198D0
void* sub_0000000143F19A70(Object_143F19A70* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F19A70
void* sub_0000000143F1BBC0(LootFilterProfilePanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F1BBC0
float sub_0000000143F1C0A0(LootFilterProfilePanel* pThis);   // 0x0000000143F1C0A0

// LootFilterRenameProfileModal.cpp
void sub_0000000143F3A3E0(LootFilterRenameProfileModal* pThis);   // 0x0000000143F3A3E0
void sub_0000000143F3A5D0(LootFilterRenameProfileModal* pThis, Object_143F3A5D0_1* pArg2);   // 0x0000000143F3A5D0
void sub_0000000143F3A7B0(LootFilterRenameProfileModal* pThis);   // 0x0000000143F3A7B0
void* sub_0000000143F3AC50(LootFilterRenameProfileModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F3AC50
float sub_0000000143F3AD60(LootFilterRenameProfileModal* pThis);   // 0x0000000143F3AD60

// LootFilterRenameRuleModal.cpp
void sub_0000000143F3D070(LootFilterRenameRuleModal* pThis);   // 0x0000000143F3D070
void sub_0000000143F3D2D0(LootFilterRenameRuleModal* pThis, Object_143F3D2D0_1* pArg2);   // 0x0000000143F3D2D0
void sub_0000000143F3D4B0(LootFilterRenameRuleModal* pThis);   // 0x0000000143F3D4B0
void sub_0000000143F3D5D0(LootFilterRenameRuleModal* pThis);   // 0x0000000143F3D5D0
void* sub_0000000143F3D890(int nArg1);   // 0x0000000143F3D890
void* sub_0000000143F3D920(LootFilterRenameRuleModal* pThis, void* pArg2, void* pArg3);   // 0x0000000143F3D920

// LootFilterRuleDetailsListEntry.cpp
unsigned char sub_0000000143FCA160(Object_143FCA160* pArg1);   // 0x0000000143FCA160
void* sub_0000000143FCA1F0(Object_143FCA1F0* pArg1, D2ItemsTxt* pArg2, void* pArg3, void* pArg4);   // 0x0000000143FCA1F0
void* sub_0000000143FCA380(Object_143FCA380* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FCA380
void sub_0000000143FCA410(Object_143FCA410* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143FCA410
void sub_0000000143FCA610(Object_143FD2430* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4);   // 0x0000000143FCA610
void sub_0000000143FCA6F0(Object_143FCA6F0* pArg1, unsigned char nArg2);   // 0x0000000143FCA6F0
void sub_0000000143FCA7E0(Object_143FCA7E0* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143FCA7E0
void sub_0000000143FCA9F0(Object_143FCA9F0* pArg1, E8 nArg2, unsigned char nArg3, void* pArg4);   // 0x0000000143FCA9F0
void* sub_0000000143FCACB0(Object_143FCACB0* pArg1, unsigned char nArg2);   // 0x0000000143FCACB0
void* sub_0000000143FCAD30(Object_143FD1200* pArg1, Object_143FCAD30* pArg2, void* pArg3);   // 0x0000000143FCAD30
void sub_0000000143FCAE20(Object_143FCAE20* pArg1, unsigned char nArg2);   // 0x0000000143FCAE20
void sub_0000000143FCB120(Object_143FCB120* pArg1, void* pArg2);   // 0x0000000143FCB120
void* sub_0000000143FCB1C0(Object_143FCB1C0* pArg1, unsigned short nArg2);   // 0x0000000143FCB1C0
void sub_0000000143FCB250(Object_143FCB250* pArg1);   // 0x0000000143FCB250
void sub_0000000143FCB2E0(void* pArg1, unsigned int nArg2);   // 0x0000000143FCB2E0
void sub_0000000143FCB330(Object_143FD2330* pArg1, void* pArg2);   // 0x0000000143FCB330
void sub_0000000143FCB9C0(Object_143FCB9C0* pArg1, void* pArg2);   // 0x0000000143FCB9C0
bool sub_0000000143FCBD10(void* pArg1, Object_143FCBD10* pArg2, Object_143FCBD10_2* pArg3);   // 0x0000000143FCBD10
bool sub_0000000143FCBE40(void* pArg1, Object_143FCBE40* pArg2, Object_143FCBE40_2* pArg3);   // 0x0000000143FCBE40
bool sub_0000000143FCBF80(void* pArg1, Object_143FCBF80* pArg2, Object_143FCBF80_2* pArg3);   // 0x0000000143FCBF80
bool sub_0000000143FCC0C0(Object_143FD2330* pArg1, Object_143FCC0C0* pArg2, Object_143FCC0C0_2* pArg3);   // 0x0000000143FCC0C0
unsigned short sub_0000000143FCC320(Object_143FD2330* pArg1);   // 0x0000000143FCC320
void* sub_0000000143FCC4E0(Object_143FD1200* pArg1, Object_143FCC4E0* pArg2);   // 0x0000000143FCC4E0
void sub_0000000143FCC5B0(Object_143FCC5B0* pArg1, unsigned char nArg2);   // 0x0000000143FCC5B0
void sub_0000000143FCC6D0(Object_143FCC6D0_1* pArg1, void* pArg2);   // 0x0000000143FCC6D0
void sub_0000000143FCC7B0(Object_143FCC7B0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FCC7B0
void sub_0000000143FCC8A0(Object_143FCC8A0* pArg1, void* pArg2);   // 0x0000000143FCC8A0
void sub_0000000143FCC940(Object_143FCC940_1* pArg1, void* pArg2);   // 0x0000000143FCC940
unsigned short sub_0000000143FCCAD0(Object_143FCCAD0* pArg1);   // 0x0000000143FCCAD0
void sub_0000000143FCCB90(Object_143FCCB90* pArg1);   // 0x0000000143FCCB90
unsigned char sub_0000000143FCE0F0(unsigned char* pArg1, void* pArg2);   // 0x0000000143FCE0F0
void sub_0000000143FCEA90(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4);   // 0x0000000143FCEA90
void sub_0000000143FCF0D0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FCF0D0
void* sub_0000000143FCF460(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FCF460
void* sub_0000000143FCF700(Object_143FCF700* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000143FCF700
void* sub_0000000143FCFCB0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000143FCFCB0
void sub_0000000143FD0010(Object_143FD0010* pArg1, Object_143FD0010* pArg2, void* pArg3);   // 0x0000000143FD0010
void sub_0000000143FD02B0(Object_143FD02B0* pArg1, Object_143FD02B0* pArg2, void* pArg3);   // 0x0000000143FD02B0
void sub_0000000143FD0410(D2LootFilterRuleStrc* pFirst, D2LootFilterRuleStrc* pLast, D2LootFilterRuleLess tPred);   // 0x0000000143FD0410
void* sub_0000000143FD0550(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143FD0550
void* sub_0000000143FD0A00(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FD0A00
void sub_0000000143FD0AE0(void* pArg1, void* pArg2);   // 0x0000000143FD0AE0
void* sub_0000000143FD1170(Object_143FD1170* pArg1);   // 0x0000000143FD1170
void* sub_0000000143FD1200(Object_143FD1200* pArg1);   // 0x0000000143FD1200
void* sub_0000000143FD1390(Object_143FD1390* pArg1, Object_143FD1390_1* pArg2);   // 0x0000000143FD1390
void* sub_0000000143FD1440(Object_143FD1440* pArg1, Object_143FD1440_1* pArg2);   // 0x0000000143FD1440
void* sub_0000000143FD1660(void*);   // 0x0000000143FD1660
bool sub_0000000143FD2330(Object_143FD2330* pArg1);   // 0x0000000143FD2330
bool sub_0000000143FD2430(Object_143FD2430* pArg1);   // 0x0000000143FD2430
void sub_0000000143FD2500(Object_143FD2500* pArg1, void* pArg2);   // 0x0000000143FD2500
void* sub_0000000143FD3BB0(Object_143FD3BB0** pArg1, Object_143FD3BB0* pArg2, void* pArg3);   // 0x0000000143FD3BB0
void* sub_0000000143FD3CA0(Object_143FD3CA0_1* pArg1, Object_143FD3CA0_2* pArg2, Object_143FD3CA0* pArg3, long long nArg4);   // 0x0000000143FD3CA0

// LootFilterRuleDetailsListItem.cpp
void sub_0000000143F1F240(LootFilterRuleDetailsListItem* pThis);   // 0x0000000143F1F240
void sub_0000000143F1F3A0(LootFilterRuleDetailsListItem* pThis, Object_143F1F3A0_2* pArg2);   // 0x0000000143F1F3A0
void sub_0000000143F1F650(LootFilterRuleDetailsListItem* pThis);   // 0x0000000143F1F650
void sub_0000000143F1F690(LootFilterRuleDetailsListItem* pThis);   // 0x0000000143F1F690
void* sub_0000000143F1F700(Object_143F1FC50* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143F1F700
void sub_0000000143F1F7C0(Object_143F1F7C0* pArg1, void* pArg2);   // 0x0000000143F1F7C0
void sub_0000000143F1FC00(Object_143F1FC00* pArg1, unsigned char nArg2);   // 0x0000000143F1FC00
void* sub_0000000143F1FC50(Object_143F1FC50* pArg1, unsigned char nArg2);   // 0x0000000143F1FC50
void sub_0000000143F1FD10(void* pArg1, Object_143F1FD10* pArg2, unsigned char nArg3);   // 0x0000000143F1FD10
void sub_0000000143F1FF60(LootFilterRuleDetailsListItem* pThis);   // 0x0000000143F1FF60
void* sub_0000000143F204D0(LootFilterRuleDetailsListItem* pThis, void* pArg2, void* pArg3);   // 0x0000000143F204D0

// LootFilterRuleDetailsPanel.cpp
void sub_0000000143F2CF10(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F2CF10
void sub_0000000143F2D1F0(LootFilterRuleDetailsPanel* pThis, void* pArg2);   // 0x0000000143F2D1F0
void sub_0000000143F2D300(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F2D300
void sub_0000000143F2D3A0(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F2D3A0
void sub_0000000143F2D4B0(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F2D4B0
void sub_0000000143F2D710(LootFilterRuleDetailsPanel* pThis, void* pArg2);   // 0x0000000143F2D710
void sub_0000000143F2D9F0(Object_143F2D9F0* pArg1, void* pArg2, int nArg3);   // 0x0000000143F2D9F0
void sub_0000000143F2DB90(Object_143F2DB90* pArg1, void* pArg2);   // 0x0000000143F2DB90
void sub_0000000143F2DBF0(LootFilterRuleDetailsPanel* pThis, int nArg2);   // 0x0000000143F2DBF0
void sub_0000000143F2DDE0(Object_143F2DDE0* pArg1);   // 0x0000000143F2DDE0
void sub_0000000143F2DED0(Object_143F2DED0* pArg1, int nArg2);   // 0x0000000143F2DED0
void sub_0000000143F2E080(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F2E080
void sub_0000000143F2E1B0(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F2E1B0
void sub_0000000143F2E240(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F2E240
bool sub_0000000143F2E280(LootFilterRuleDetailsPanel* pThis, Object_143F2E280* pArg2);   // 0x0000000143F2E280
bool sub_0000000143F2E3A0(LootFilterRuleDetailsPanel* pThis, Object_143F2E3A0_1* pArg2);   // 0x0000000143F2E3A0
void* sub_0000000143F2E570(void* pArg1, int nArg2);   // 0x0000000143F2E570
int sub_0000000143F2E710(LootFilterRuleDetailsPanel* pThis, void* pArg2);   // 0x0000000143F2E710
void* sub_0000000143F2E810(void* pArg1);   // 0x0000000143F2E810
void sub_0000000143F2E850(Object_143F2E850* pArg1, int nArg2);   // 0x0000000143F2E850
void sub_0000000143F2EA10(Object_143F2EA10* pArg1);   // 0x0000000143F2EA10
void sub_0000000143F2EB70(void* pArg);   // 0x0000000143F2EB70
void* sub_0000000143F2EBB0(Object_143F2EBB0* pArg1, Object_143F2EBB0_1* pArg2);   // 0x0000000143F2EBB0
void* sub_0000000143F2F820(Object_143F2F820* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F2F820
void* sub_0000000143F2FAD0(Object_143F2FAD0* pThis, void* pArg2);   // 0x0000000143F2FAD0
void* sub_0000000143F30600(void* pArg1, void* pArg2);   // 0x0000000143F30600
void* sub_0000000143F306F0(void* pArg1);   // 0x0000000143F306F0
void* sub_0000000143F311B0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F311B0
void* sub_0000000143F31300(Object_143F31300* pArg1);   // 0x0000000143F31300
void sub_0000000143F31890(LootFilterRuleDetailsPanel* pThis);   // 0x0000000143F31890
void sub_0000000143F31900(Object_143F31900* pArg1);   // 0x0000000143F31900
void sub_0000000143F31970(S* p);   // 0x0000000143F31970
int sub_0000000143F329F0(void* pArg1);   // 0x0000000143F329F0
void sub_0000000143F32AB0(Object_143F32AB0* pArg1);   // 0x0000000143F32AB0

// LootFilterRuleDetailsRecyclingList.cpp
int sub_0000000143F21290(LootFilterRuleDetailsRecyclingList* pThis);   // 0x0000000143F21290
void* sub_0000000143F212F0();   // 0x0000000143F212F0
int sub_0000000143F21700(LootFilterRuleDetailsRecyclingList* pThis, void* pArg2);   // 0x0000000143F21700
void* sub_0000000143F217B0(LootFilterRuleDetailsRecyclingList* pThis, Object_143F217B0_6* pArg2, int nArg3);   // 0x0000000143F217B0
void sub_0000000143F21C10(LootFilterRuleDetailsRecyclingList* pThis);   // 0x0000000143F21C10
void sub_0000000143F21F90(LootFilterRuleDetailsRecyclingList* pThis, int nArg2);   // 0x0000000143F21F90
void sub_0000000143F22030(LootFilterRuleDetailsRecyclingList* pThis, Object_141687830_1* pArg2);   // 0x0000000143F22030
void sub_0000000143F22330(void* pArg1);   // 0x0000000143F22330
int sub_0000000143F22380(LootFilterRuleDetailsRecyclingList* pThis, unsigned char nArg2);   // 0x0000000143F22380
void sub_0000000143F22420(LootFilterRuleDetailsRecyclingList* pThis, Object_143F22420* pArg2, void* pArg3);   // 0x0000000143F22420
void sub_0000000143F227E0(LootFilterRuleDetailsRecyclingList* pThis, int* pArg2);   // 0x0000000143F227E0
void* sub_0000000143F24630(Object_143F24630* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F24630
int sub_0000000143F25190(Object_143F25190* pArg1);   // 0x0000000143F25190
void* sub_0000000143F25290(LootFilterRuleDetailsRecyclingList* pThis);   // 0x0000000143F25290
bool sub_0000000143F25310(Object_143F25310* pArg1);   // 0x0000000143F25310
bool sub_0000000143F25430(void* pArg1);   // 0x0000000143F25430

// LootFilterRuleSummaryListItem.cpp
void sub_0000000143F13530(LootFilterRuleSummaryListItem* pThis);   // 0x0000000143F13530
void sub_0000000143F13980(LootFilterRuleSummaryListItem* pThis, Object_143F13980* pArg2);   // 0x0000000143F13980
void sub_0000000143F13EB0(LootFilterRuleSummaryListItem* pThis);   // 0x0000000143F13EB0
void sub_0000000143F141E0(LootFilterRuleSummaryListItem* pThis);   // 0x0000000143F141E0
void sub_0000000143F14270(Object_143F14270* pArg1, void* pArg2);   // 0x0000000143F14270
void sub_0000000143F14460(void*, unsigned char);   // 0x0000000143F14460
void* sub_0000000143F14C00(Object_1416144C0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F14C00
float sub_0000000143F14D60(LootFilterRuleSummaryListItem* pThis);   // 0x0000000143F14D60
bool sub_0000000143F15020(void* pArg1, int nArg2);   // 0x0000000143F15020

// LootFilterRuleViewModel.cpp
void sub_0000000143FB36B0(Object_143FB36B0* pArg1, void* rule);   // 0x0000000143FB36B0
void sub_0000000143FB37C0(Object_143FB37C0* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000143FB37C0
void sub_0000000143FB3E50(Object_143FB3E50* pArg1);   // 0x0000000143FB3E50
bool sub_0000000143FB4320(Object_143FB4320_1* pArg1, unsigned short nArg2);   // 0x0000000143FB4320
void sub_0000000143FB4580(Object_143FB4580_1* pArg1, unsigned short nArg2, unsigned char nArg3);   // 0x0000000143FB4580
void* sub_0000000143FB47B0(void* pArg1, unsigned short nArg2);   // 0x0000000143FB47B0
void sub_0000000143FB4820(Object_143FB4820* pArg1);   // 0x0000000143FB4820
void sub_0000000143FB48D0(Object_143FB48D0* pArg1);   // 0x0000000143FB48D0
void sub_0000000143FB4930(Object_143FB4930* pArg1);   // 0x0000000143FB4930
void* sub_0000000143FB4990(Object_143FB4990* pArg1, int nArg2);   // 0x0000000143FB4990
void sub_0000000143FB49E0(Object_143FB49E0* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000143FB49E0
void sub_0000000143FB4A60(Object_143FB4A60* pArg1, int nArg2);   // 0x0000000143FB4A60
void sub_0000000143FB4AD0(Object_143FB4AD0* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000143FB4AD0
void sub_0000000143FB4C10(Object_143FB4C10* pArg1, unsigned char nArg2, unsigned char nArg3);   // 0x0000000143FB4C10
void sub_0000000143FB4D00(Object_143FB4D00* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000143FB4D00
void sub_0000000143FB5070(void** pArg1, void* pArg2);   // 0x0000000143FB5070
unsigned short sub_0000000143FB50D0(Object_143FB50D0* pArg1, int nArg2);   // 0x0000000143FB50D0
void sub_0000000143FB5220(void* pArg1, int nArg2);   // 0x0000000143FB5220
void sub_0000000143FB5330(Object_143FB5330* pArg1);   // 0x0000000143FB5330
void* sub_0000000143FB77D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143FB77D0
void* sub_0000000143FB7A40(void* pArg1, void* pArg2);   // 0x0000000143FB7A40
void* sub_0000000143FB8570(Object_143FB8570* pArg1, Object_143FB8570_1* pArg2);   // 0x0000000143FB8570
void* sub_0000000143FB8650(Object_143FB8650* pArg1, Object_143FB8650_1* pArg2);   // 0x0000000143FB8650
void* sub_0000000143FB86E0(Object_143FB86E0* pArg1, void* pArg2, int nArg3, unsigned char nArg4);   // 0x0000000143FB86E0
void* sub_0000000143FB8870(Object_143FB8870* pArg1, Object_143FB8870_1* pArg2);   // 0x0000000143FB8870
void* sub_0000000143FB8910(Object_143FB8910* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000143FB8910
void* sub_0000000143FB8990(Object_143FB8990* pArg1, Object_143FB8990_1* pArg2);   // 0x0000000143FB8990
void* sub_0000000143FB8AC0(Object_143FB8AC0* pArg1, Object_143FB8AC0_1* pArg2);   // 0x0000000143FB8AC0
void* sub_0000000143FB8B60(Object_143FB8B60* pArg1, Object_143FB8B60_1* pArg2);   // 0x0000000143FB8B60
void* sub_0000000143FB8BF0(Object_143FB8BF0* pArg1, Object_143FB8BF0_1* pArg2);   // 0x0000000143FB8BF0
void sub_0000000143FB9F20(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FB9F20
void sub_0000000143FB9F70(Object_143FB9F70* pArg1, D2ItemsTxt* pArg2, void* pArg3);   // 0x0000000143FB9F70
bool sub_0000000143FBA600(void* pArg1);   // 0x0000000143FBA600
void sub_0000000143FBA6D0(void* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4);   // 0x0000000143FBA6D0
void sub_0000000143FBA780(char* pThis, char nValue);   // 0x0000000143FBA780
void sub_0000000143FBA830(sub_0000000143FBA830_Object* pObject);   // 0x0000000143FBA830
void* sub_0000000143FBAB30(void* pArg1, Object_143FBAB30* pArg2, void* pArg3);   // 0x0000000143FBAB30

// LootFilterTriStateCheckbox.cpp
void sub_0000000143F1EA40(LootFilterTriStateCheckbox* pThis);   // 0x0000000143F1EA40
void sub_0000000143F1EC50(void* pArg1, unsigned char nArg2);   // 0x0000000143F1EC50
void* sub_0000000143F1EF00(LootFilterTriStateCheckbox* pThis, void* pArg2, void* pArg3);   // 0x0000000143F1EF00
void* sub_0000000143F1EF70(Object_143F1EF70* pArg1, unsigned short nArg2, unsigned char nArg3);   // 0x0000000143F1EF70

// LootFilterViewModel.cpp
void sub_0000000143FAB100(Object_143FAB100* pArg1);   // 0x0000000143FAB100
int sub_0000000143FAB1A0(Object_143FAB1A0* pArg1);   // 0x0000000143FAB1A0
void* sub_0000000143FAB1F0(Object_143FAB1F0* pArg1, void* pArg2);   // 0x0000000143FAB1F0
void* sub_0000000143FAB260(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FAB260
bool sub_0000000143FAB320(void** pArg1);   // 0x0000000143FAB320
void sub_0000000143FAB360(void*, void*, void*);   // 0x0000000143FAB360
void sub_0000000143FAB5A0(Object_143FAB5A0* pArg1, void* pArg2);   // 0x0000000143FAB5A0
unsigned char sub_0000000143FAB800(void* pArg1, void* pArg2);   // 0x0000000143FAB800
unsigned char sub_0000000143FAB880(void** pArg1, D2Record1403C3FE0Strc* pArg2);   // 0x0000000143FAB880
unsigned char sub_0000000143FABA30(void** pArg1, void* pArg2, void* pArg3);   // 0x0000000143FABA30
bool sub_0000000143FABAF0(Object_143FABAF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FABAF0
unsigned char sub_0000000143FABB80(void** pArg1, void* pArg2);   // 0x0000000143FABB80
void sub_0000000143FABBD0(Object_143FACA80* pArg1, unsigned char nArg2, unsigned char nArg3);   // 0x0000000143FABBD0
bool sub_0000000143FABC80(Object_143FACA80* pArg1, unsigned char nArg2, unsigned char nArg3);   // 0x0000000143FABC80
void sub_0000000143FABD40(Object_143FABD40* pArg1);   // 0x0000000143FABD40
unsigned char sub_0000000143FABEC0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FABEC0
void sub_0000000143FABF30(void* pArg1, unsigned char nArg2);   // 0x0000000143FABF30
void sub_0000000143FABFC0(Object_143FACA80* pArg1, unsigned char nArg2);   // 0x0000000143FABFC0
void sub_0000000143FAC1D0(void* pArg1);   // 0x0000000143FAC1D0
void* sub_0000000143FACA80(Object_143FACA80* pArg1);   // 0x0000000143FACA80
void* sub_0000000143FAD360(Object_143FAD360* pArg1, Object_143FAD360_3* pArg2, Object_143FAD360_4* pArg3, void* pArg4);   // 0x0000000143FAD360
void* sub_0000000143FAD800(Object_143FAD800* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FAD800
void sub_0000000143FADA60(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4);   // 0x0000000143FADA60
void sub_0000000143FADF00(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3);   // 0x0000000143FADF00
void* sub_0000000143FAE140(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3);   // 0x0000000143FAE140
void* sub_0000000143FAE740(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000143FAE740
void sub_0000000143FAE950(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3);   // 0x0000000143FAE950
void sub_0000000143FAEA80(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3);   // 0x0000000143FAEA80
void sub_0000000143FAEB60(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FAEB60
void* sub_0000000143FAEC00(Object_143FAEC00* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143FAEC00
void sub_0000000143FAF950(Record_14011B700* pArg1, Record_14011B700* pArg2);   // 0x0000000143FAF950
void* sub_0000000143FB0300(Object_143FB0300* pArg1, void* pArg2);   // 0x0000000143FB0300

// MessageLogPanel.cpp
void sub_0000000143F915A0(MessageLogPanel* pThis);   // 0x0000000143F915A0
void sub_0000000143F91620(MessageLogPanel* pThis);   // 0x0000000143F91620
void sub_0000000143F91730(MessageLogPanel* pThis);   // 0x0000000143F91730
void sub_0000000143F917C0(MessageLogPanel* pThis, Object_143F917C0* pArg2);   // 0x0000000143F917C0
void sub_0000000143F91D80(MessageLogPanel* pThis);   // 0x0000000143F91D80

// MiniMenuButtonWidget.cpp
void sub_0000000143F53C10(MiniMenuButtonWidget* pThis);   // 0x0000000143F53C10
void* sub_0000000143F53D90();   // 0x0000000143F53D90
void* sub_0000000143F540B0(Object_143F540B0* pArg1, void* pArg2);   // 0x0000000143F540B0
void sub_0000000143F541F0(Object_143F541F0* pArg1, int nArg2);   // 0x0000000143F541F0
void* sub_0000000143F552C0(Object_143F552C0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F552C0
void sub_0000000143F554B0(MiniMenuButtonWidget* pThis);   // 0x0000000143F554B0

// MiniMenuPanel.cpp
void sub_0000000143F56EE0(MiniMenuPanel* pThis);   // 0x0000000143F56EE0
void* sub_0000000143F57970(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F57970
void sub_0000000143F57AC0(MiniMenuPanel* pThis);   // 0x0000000143F57AC0

// MiniMenuQuestAlertButtonWidget.cpp
void* sub_0000000143F56650(MiniMenuQuestAlertButtonWidget* pThis, void* pArg2);   // 0x0000000143F56650
void* sub_0000000143F56860(MiniMenuQuestAlertButtonWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F56860
void sub_0000000143F56990(MiniMenuQuestAlertButtonWidget* pThis);   // 0x0000000143F56990

// MiniMenuToggleWidget.cpp
void sub_0000000143F57F10(MiniMenuToggleWidget* pThis);   // 0x0000000143F57F10
void* Object_143F58360(MiniMenuToggleWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F58100
void sub_0000000143F581E0(MiniMenuToggleWidget* pThis);   // 0x0000000143F581E0

// MonsterHealthPanel.cpp
void sub_00000001406BB240(MonsterHealthPanel* pThis, void* pArg2, unsigned char nArg3);   // 0x00000001406BB240
void sub_00000001406BB2C0(MonsterHealthPanel* pThis, Object_1406BB2C0* pArg2, void* pArg3, unsigned char nArg4);   // 0x00000001406BB2C0

// NotificationPanel.cpp
void sub_0000000140753250(NotificationPanel* pThis);   // 0x0000000140753250
void sub_0000000140753320(NotificationPanel* pThis);   // 0x0000000140753320
void sub_00000001407533A0(NotificationPanel* pThis);   // 0x00000001407533A0
void sub_0000000140753890(NotificationPanel* pThis, Object_140753890* pArg2);   // 0x0000000140753890
void sub_00000001407541F0(void* pArg1, void* pArg2);   // 0x00000001407541F0
void sub_0000000140754350(Object_140754450* pArg1, void* pArg2, void* pArg3);   // 0x0000000140754350
void sub_0000000140754450(Object_140754450* pArg1, void* pArg2, void* pArg3);   // 0x0000000140754450
void sub_0000000140754B60(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140754B60
void* sub_0000000140754D70(Object_140754D70* pArg1, Object_140754D70_2* pArg2);   // 0x0000000140754D70
void* sub_0000000140754E20(Object_140754E20_1* pArg1, Object_140754E20* pArg2);   // 0x0000000140754E20
void* sub_0000000140754EA0(NotificationPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000140754EA0
void sub_0000000140755090(Object_140755090* pArg1);   // 0x0000000140755090
void sub_00000001407550D0(NotificationPanel* pThis);   // 0x00000001407550D0
bool sub_0000000140755210(long long nArg1, long long nArg2);   // 0x0000000140755210
void* sub_00000001407553B0(long long* pArg1, long long nArg2);   // 0x00000001407553B0
void* sub_0000000140755BD0(void* pArg1, void* pArg2);   // 0x0000000140755BD0

// NpcDialogPanel.cpp
void sub_00000001408ACBB0(NpcDialogPanel* pThis);   // 0x00000001408ACBB0
void* sub_00000001408ACD00();   // 0x00000001408ACD00
bool sub_00000001408AD040();   // 0x00000001408AD040
void sub_00000001408AD0A0(NpcDialogPanel* pThis, Object_1408AD0A0* pArg2);   // 0x00000001408AD0A0
void sub_00000001408AD570(NpcDialogPanel* pThis);   // 0x00000001408AD570
void sub_00000001408AD6C0(NpcDialogPanel* pThis, Object_1408AD6C0_4* pArg2, Object_1408AD6C0_5* pArg3, Object_1408AD6C0* pArg4);   // 0x00000001408AD6C0
void sub_00000001408AD810(NpcDialogPanel* pThis, void*);   // 0x00000001408AD810
void sub_00000001408ADD70(NpcDialogPanel* pThis);   // 0x00000001408ADD70
void sub_00000001408ADE60(NpcDialogPanel* pThis, unsigned char nArg2);   // 0x00000001408ADE60
void sub_00000001408ADF80(NpcDialogPanel* pThis);   // 0x00000001408ADF80
bool sub_00000001408AE020(NpcDialogPanel* pThis, void** pArg2);   // 0x00000001408AE020
sub_00000001408AD040_Property* sub_00000001408AEA30(PropertyStore* pArg1, void* pArg2);   // 0x00000001408AEA30
void* sub_00000001408AEDC0(NpcDialogPanel* pThis, void* pArg2, void* pArg3);   // 0x00000001408AEDC0

// OptionsPanel.cpp
void sub_0000000143EDC4C0(OptionsPanel* pThis);   // 0x0000000143EDC4C0
void sub_0000000143EDC6A0(OptionsPanel* pThis);   // 0x0000000143EDC6A0
void sub_0000000143EDC980(OptionsPanel* pThis);   // 0x0000000143EDC980
void sub_0000000143EDCC00(OptionsPanel* pThis);   // 0x0000000143EDCC00
void sub_0000000143EDCC90(OptionsPanel* pThis, Object_143EDCC90* pArg2);   // 0x0000000143EDCC90
void sub_0000000143EDD020(OptionsPanel* pThis, void* pArg2);   // 0x0000000143EDD020
void sub_0000000143EDD260(OptionsPanel* pThis, Object_140384120_1* pArg2);   // 0x0000000143EDD260
void sub_0000000143EDD360(OptionsPanel* pThis);   // 0x0000000143EDD360
void sub_0000000143EDD400(Object_143EDD400* pArg1, unsigned char nArg2);   // 0x0000000143EDD400
void sub_0000000143EDD4A0(Object_143EDD4A0* pArg1, void* pArg2);   // 0x0000000143EDD4A0
bool sub_0000000143EDD880(Object_143EDD880* pArg1, void* pArg2);   // 0x0000000143EDD880
void sub_0000000143EDDBF0(Object_143EDDBF0* pArg1, void* pArg2);   // 0x0000000143EDDBF0
void sub_0000000143EDDE20(Object_143EDDE20* pArg1, void* pArg2);   // 0x0000000143EDDE20
void sub_0000000143EDE0D0(Object_143EDE0D0* pArg1, void* pArg2);   // 0x0000000143EDE0D0
void sub_0000000143EDE140(Object_143EDE140* pArg1, void* pArg2);   // 0x0000000143EDE140
void sub_0000000143EDE1C0(Object_143EDE1C0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000143EDE1C0
void sub_0000000143EDE2A0(Object_143EDE2A0* pArg1, Object_143EDE2A0_2* pArg2, int nArg3);   // 0x0000000143EDE2A0
void* sub_0000000143EDE5E0(Object_143EDE5E0_1* pArg1, Object_143EDE5E0* pArg2);   // 0x0000000143EDE5E0
void* sub_0000000143EDE670(void* pArg1, Object_143EE2A40_1* pArg2, void* pArg3, void* pArg4);   // 0x0000000143EDE670
void* sub_0000000143EDE720(Object_143EDE720_1* pArg1, void* pArg2);   // 0x0000000143EDE720
void sub_0000000143EDE7E0(void* pArg1);   // 0x0000000143EDE7E0
void sub_0000000143EDE920(OptionsPanel* pThis, unsigned char nArg2);   // 0x0000000143EDE920
void sub_0000000143EDE9C0(OptionsPanel* pThis, void* pArg2);   // 0x0000000143EDE9C0
void sub_0000000143EDEB20(OptionsPanel* pThis, void* pArg2);   // 0x0000000143EDEB20
void sub_0000000143EDEB70(OptionsPanel* pThis, void* pArg2);   // 0x0000000143EDEB70
void sub_0000000143EDEC10(OptionsPanel* pThis, void* pArg2);   // 0x0000000143EDEC10
void* sub_0000000143EDECB0(void* pArg1);   // 0x0000000143EDECB0
void* sub_0000000143EDED10(void* pArg1);   // 0x0000000143EDED10
void* sub_0000000143EDED40(Object_143EDED40* pArg1, Object_143EDED40_1* pArg2);   // 0x0000000143EDED40
void sub_0000000143EDEF60(void* pArg1, void* pArg2);   // 0x0000000143EDEF60
void* sub_0000000143EE0230(Object_143EE0230* pThis, void* pArg2);   // 0x0000000143EE0230
void* sub_0000000143EE1C00(Object_143EE1C00* pArg1, void* pArg2);   // 0x0000000143EE1C00
void* sub_0000000143EE2A40(Object_143EE2A40* pArg1, Object_143EE2A40_1* pArg2, void* pArg3, void* pArg4);   // 0x0000000143EE2A40
void sub_0000000143EE2FF0(Object_143EE2FF0* pArg1);   // 0x0000000143EE2FF0
bool sub_0000000143EE4CD0(Object_143EE4CD0* pArg1);   // 0x0000000143EE4CD0
void* sub_0000000143EE4E10(Object_143EE4E10* pArg1, void* pArg2);   // 0x0000000143EE4E10
void sub_0000000143EE4FD0(Object_143EE4FD0* pArg1, unsigned char nArg2);   // 0x0000000143EE4FD0
bool sub_0000000143EE5090(Object_143EE5090* pArg1);   // 0x0000000143EE5090

// PaladinAuraWidget.cpp
void sub_0000000143F63510(PaladinAuraWidget* pThis);   // 0x0000000143F63510

// PartyPanel.cpp
void sub_0000000143ED1710(PartyPanel* pThis);   // 0x0000000143ED1710
float sub_0000000143ED1950(PartyPanel* pThis);   // 0x0000000143ED1950
void sub_0000000143ED1D50(PartyPanel* pThis);   // 0x0000000143ED1D50
void sub_0000000143ED1E90(PartyPanel* pThis);   // 0x0000000143ED1E90
void PartyPanel_Draw(PartyPanel* pThis);   // 0x0000000143ED20C0
void sub_0000000143ED2370(PartyPanel* pThis, void* pArg2);   // 0x0000000143ED2370
void* sub_0000000143ED2490();   // 0x0000000143ED2490
void sub_0000000143ED2B60(PartyPanel* pThis, Object_143ED2B60* pArg2);   // 0x0000000143ED2B60
void sub_0000000143ED2D70(PartyPanel* pThis);   // 0x0000000143ED2D70
void sub_0000000143ED30E0(PartyPanel* pThis);   // 0x0000000143ED30E0
void sub_0000000143ED3260(PartyPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ED3260
void sub_0000000143ED40E0(PartyPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ED40E0
void sub_0000000143ED44A0(PartyPanel* pThis, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000143ED44A0
void sub_0000000143ED4B40(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143ED4B40
void sub_0000000143ED4C10(PartyPanel* pThis, void* pArg2);   // 0x0000000143ED4C10
void sub_0000000143ED4DB0(PartyPanel* pThis);   // 0x0000000143ED4DB0
void sub_0000000143ED50D0(PartyPanel* pThis, Object_143ED50D0_1* pArg2);   // 0x0000000143ED50D0
bool sub_0000000143ED5480(PartyPanel* pThis, void* pArg2);   // 0x0000000143ED5480
bool sub_0000000143ED5940(PartyPanel* pThis, void* pArg2);   // 0x0000000143ED5940
void sub_0000000143ED5BA0(PartyPanel* pThis);   // 0x0000000143ED5BA0
bool sub_0000000143ED5C70(PartyPanel* pThis, void* pArg2);   // 0x0000000143ED5C70
bool sub_0000000143ED5CD0(PartyPanel* pThis);   // 0x0000000143ED5CD0
bool sub_0000000143ED5D30(PartyPanel* pThis, void* pArg2);   // 0x0000000143ED5D30
void sub_0000000143ED5D90(PartyPanel* pThis, unsigned char nArg2);   // 0x0000000143ED5D90
void sub_0000000143ED5ED0(PartyPanel* pThis);   // 0x0000000143ED5ED0
void sub_0000000143ED6050(PartyPanel* pThis);   // 0x0000000143ED6050
void* sub_0000000143ED60C0(PartyPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ED60C0
void* sub_0000000143ED65B0(PartyPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ED65B0
void* sub_0000000143ED68D0(PartyPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ED68D0
void* sub_0000000143ED69C0(PartyPanel* pThis, Object_143ED69C0_5* pArg2, void* pArg3, void* pArg4);   // 0x0000000143ED69C0
void* sub_0000000143ED6A90(PartyPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ED6A90
void* sub_0000000143ED85B0(Object_143ED85B0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143ED85B0
void* sub_0000000143ED8BC0(PartyPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143ED8BC0
void sub_0000000143ED8ED0(PartyPanel* pThis);   // 0x0000000143ED8ED0
void* sub_0000000143ED9500(Object_143ED9500* pArg1);   // 0x0000000143ED9500
void sub_0000000143ED9520(Object_143ED9520* pArg1, Object_143ED9520_1* pArg2);   // 0x0000000143ED9520
void sub_0000000143ED9550(Object_143ED9550* pArg1, Object_143ED9550_1* pArg2);   // 0x0000000143ED9550

// PausePanel.cpp
void* sub_0000000143F129F0();   // 0x0000000143F129F0
void sub_0000000143F12BC0(PausePanel* pThis, Object_143F12BC0* pArg2);   // 0x0000000143F12BC0
void sub_0000000143F12DE0(PausePanel* pThis);   // 0x0000000143F12DE0
void* sub_0000000143F13230(PausePanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F13230

// PlayerInventoryPanel.cpp
void sub_00000001407288A0(PlayerInventoryPanel* pThis);   // 0x00000001407288A0
void sub_0000000140729650(PlayerInventoryPanel* pThis, Object_140729650* pArg2);   // 0x0000000140729650
void sub_0000000140729710(PlayerInventoryPanel* pThis);   // 0x0000000140729710
void sub_0000000140729760(PlayerInventoryPanel* pThis);   // 0x0000000140729760
void* sub_0000000140729960();   // 0x0000000140729960
void sub_0000000140729BB0(void* pArg1, unsigned char nArg2);   // 0x0000000140729BB0
int sub_0000000140729CF0();   // 0x0000000140729CF0
void sub_0000000140729D80(PlayerInventoryPanel* pThis);   // 0x0000000140729D80
void sub_0000000140729F90(PlayerInventoryPanel* pThis);   // 0x0000000140729F90
void sub_0000000140729FE0(PlayerInventoryPanel* pThis, void* pArg2);   // 0x0000000140729FE0
void sub_000000014072A050(PlayerInventoryPanel* pThis, void* pArg2);   // 0x000000014072A050
void sub_000000014072A100(PlayerInventoryPanel* pThis, Object_14072A100* pArg2);   // 0x000000014072A100
void sub_000000014072A340(PlayerInventoryPanel* pThis, Object_14072A340_1* pArg2);   // 0x000000014072A340
void* sub_000000014072A8C0(PlayerInventoryPanel* pThis);   // 0x000000014072A8C0
int sub_000000014072AAE0(void* pArg1, Object_14072AAE0_1* pArg2);   // 0x000000014072AAE0
void* sub_000000014072AB60(void* pArg1);   // 0x000000014072AB60
unsigned char sub_000000014072AC50(void* pArg1, unsigned char nArg2);   // 0x000000014072AC50
void* sub_000000014072BD90(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014072BD90
void* sub_000000014072BE30(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014072BE30
void* sub_000000014072BEB0(Object_14072BEB0* pArg1, void* pArg2, void* pArg3);   // 0x000000014072BEB0
int sub_000000014072C230(Object_14072C230* pArg1);   // 0x000000014072C230
void* sub_000000014072C250(Object_14072C250* pArg1);   // 0x000000014072C250
void sub_000000014072C270(Object_14072C270* pArg1, unsigned char nArg2);   // 0x000000014072C270
void* sub_000000014072C290(Object_14072C290* pArg1, void* pArg2);   // 0x000000014072C290

// QuantityWidget.cpp
void sub_0000000143F72870(QuantityWidget* pThis);   // 0x0000000143F72870
void sub_0000000143F72D70(QuantityWidget* pThis);   // 0x0000000143F72D70
void sub_0000000143F72F20(QuantityWidget* pThis, Object_143F72F20* pArg2);   // 0x0000000143F72F20
void* sub_0000000143F73030();   // 0x0000000143F73030
int sub_0000000143F73460(Object_143F73460* pArg1);   // 0x0000000143F73460
void* sub_0000000143F73A80(Object_1415B00B0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F73A80
float sub_0000000143F73CC0(QuantityWidget* pThis);   // 0x0000000143F73CC0

// QuestLogButtonWidget.cpp
void* sub_0000000143F6F080();   // 0x0000000143F6F080
void sub_0000000143F6F2C0(QuestLogButtonWidget* pThis);   // 0x0000000143F6F2C0
void sub_0000000143F6F410(Object_143F6F410* pArg1);   // 0x0000000143F6F410
void* sub_0000000143F6FAE0(QuestLogButtonWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F6FAE0

// QuestLogPanel.cpp
void* sub_0000000143F6B350(QuestLogPanel* pThis);   // 0x0000000143F6B350
void sub_0000000143F6B830(QuestLogPanel* pThis);   // 0x0000000143F6B830
void sub_0000000143F6B960(QuestLogPanel* pThis, Object_143F6B960* pArg2);   // 0x0000000143F6B960
void sub_0000000143F6BC30(QuestLogPanel* pThis);   // 0x0000000143F6BC30
void sub_0000000143F6BCA0(QuestLogPanel* pThis);   // 0x0000000143F6BCA0
bool sub_0000000143F6BDD0(Object_143F6BDD0* pArg1, int* pArg2);   // 0x0000000143F6BDD0
void sub_0000000143F6BEE0(QuestLogPanel* pThis, int nArg2);   // 0x0000000143F6BEE0
void sub_0000000143F6C070(QuestLogPanel* pThis);   // 0x0000000143F6C070
void sub_0000000143F6C1F0(QuestLogPanel* pThis, int nArg2);   // 0x0000000143F6C1F0
void sub_0000000143F6C9A0(QuestLogPanel* pThis);   // 0x0000000143F6C9A0
void sub_0000000143F6CA70(QuestLogPanel* pThis);   // 0x0000000143F6CA70
void* sub_0000000143F6CD50(void* pArg1, int nArg2);   // 0x0000000143F6CD50
void sub_0000000143F6CE10(QuestLogSpeechPanel* pThis);   // 0x0000000143F6CE10
void sub_0000000143F6CEF0(QuestLogSpeechPanel* pThis);   // 0x0000000143F6CEF0
void sub_0000000143F6D020(QuestLogSpeechPanel* pThis);   // 0x0000000143F6D020
int sub_0000000143F6D9D0(void* pArg1, void* pArg2, ...);   // 0x0000000143F6D9D0
void* sub_0000000143F6DA40(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F6DA40
void* sub_0000000143F6DB20(Object_143F6DB20* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F6DB20

// RuleDetailsListItemContainer.cpp
void sub_0000000143F20B10(RuleDetailsListItemContainer* pThis);   // 0x0000000143F20B10
void sub_0000000143F20CC0(Object_143F20CC0* pArg1);   // 0x0000000143F20CC0
void sub_0000000143F20D00(Object_143F20D00* pArg1);   // 0x0000000143F20D00
void* sub_0000000143F20DC0(RuleDetailsListItemContainer* pThis, void* pArg2, void* pArg3);   // 0x0000000143F20DC0
void sub_0000000143F20EA0(RuleDetailsListItemContainer* pThis);   // 0x0000000143F20EA0

// RunButtonWidget.cpp
void sub_0000000143F587E0(RunButtonWidget* pThis, unsigned char nArg2);   // 0x0000000143F587E0
void* sub_0000000143F58B80(RunButtonWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F58B80

// SDHeadsUpPanel.cpp
void* sub_0000000143F4C6C0();   // 0x0000000143F4C6C0
void sub_0000000143F4CC30(SDHeadsUpPanel* pThis);   // 0x0000000143F4CC30
void* sub_0000000143F4D6A0(SDHeadsUpPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F4D6A0
float sub_0000000143F4D930(SDHeadsUpPanel* pThis);   // 0x0000000143F4D930

// ScreenSpaceCalibrationPanel.cpp
void sub_0000000143F41C80(ScreenSpaceCalibrationPanel* pThis);   // 0x0000000143F41C80
void sub_0000000143F41DD0(ScreenSpaceCalibrationPanel* pThis);   // 0x0000000143F41DD0
void sub_0000000143F41FF0(ScreenSpaceCalibrationPanel* pThis, Object_143F41FF0* pArg2);   // 0x0000000143F41FF0
void sub_0000000143F42110(ScreenSpaceCalibrationPanel* pThis);   // 0x0000000143F42110
void sub_0000000143F421A0(ScreenSpaceCalibrationPanel* pThis);   // 0x0000000143F421A0
void* sub_0000000143F42510(ScreenSpaceCalibrationPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F42510

// ScrollOfInifussPanel.cpp
void sub_0000000140751500(ScrollOfInifussPanel* pThis);   // 0x0000000140751500
void sub_0000000140751A20(ScrollOfInifussPanel* pThis, Object_140751A20* pArg2);   // 0x0000000140751A20
void sub_0000000140751AF0(ScrollOfInifussPanel* pThis, int nArg2, unsigned char nArg3);   // 0x0000000140751AF0
void sub_0000000140751CD0(void* pArg1);   // 0x0000000140751CD0
void* sub_0000000140752980(void* pArg1, Object_140752980_2* pArg2, void* pArg3);   // 0x0000000140752980
void* sub_0000000140752D40(Object_140752D40* pThis, void* pArg2);   // 0x0000000140752D40
void* sub_0000000140752E30(void*);   // 0x0000000140752E30
void* sub_0000000140752E80(ScrollOfInifussPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000140752E80

// ScrollSpeechPanel.cpp
void sub_0000000143F8B320(ScrollSpeechPanel* pThis);   // 0x0000000143F8B320
void sub_0000000143F8B400(ScrollSpeechPanel* pThis);   // 0x0000000143F8B400
void sub_0000000143F8B560(ScrollSpeechPanel* pThis);   // 0x0000000143F8B560
void sub_0000000143F8B5C0(ScrollSpeechPanel* pThis, Object_143F8B5C0* pArg2);   // 0x0000000143F8B5C0
void ScrollSpeechPanel_Draw(ScrollSpeechPanel* pThis);   // 0x0000000143F8B790
bool sub_0000000143F8BB10(ScrollSpeechPanel* pThis);   // 0x0000000143F8BB10
void sub_0000000143F8BB60(ScrollSpeechPanel* pThis);   // 0x0000000143F8BB60
void sub_0000000143F8BD00(ScrollSpeechPanel* pThis, Object_143F8BD00* pArg2);   // 0x0000000143F8BD00
void* sub_0000000143F8C6D0(ScrollSpeechPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F8C6D0

// ScrollingSpeechWidget.cpp
void sub_00000001408DA6F0(ScrollingSpeechWidget* pThis);   // 0x00000001408DA6F0
void sub_00000001408DA7A0(ScrollingSpeechWidget* pThis);   // 0x00000001408DA7A0
void sub_00000001408DA890(ScrollingSpeechWidget* pThis, Object_1408DA890* pArg2);   // 0x00000001408DA890
void sub_00000001408DAD00(Object_1408DAD00* pArg1, int nArg2);   // 0x00000001408DAD00
void sub_00000001408DB1C0(Object_1408DB1C0* pArg1, int nArg2, int nArg3);   // 0x00000001408DB1C0
void sub_00000001408DB240(Object_1408DB240* pArg1);   // 0x00000001408DB240
void sub_00000001408DB440(Object_1408DB440* pArg1, float fArg2);   // 0x00000001408DB440
void sub_00000001408DB490(ScrollingSpeechWidget* pThis);   // 0x00000001408DB490
void* sub_00000001408DB9E0(ClipViewWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408DB9E0
void* sub_00000001408DBA40(ScrollViewWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408DBA40
void* sub_00000001408DBB10(ScrollingSpeechWidget* pThis, void* pArg2, void* pArg3);   // 0x00000001408DBB10
void sub_00000001408DBCB0(ScrollViewWidget* pThis);   // 0x00000001408DBCB0
float sub_00000001408DBD00(ScrollingSpeechWidget* pThis);   // 0x00000001408DBD00

// SettingsPanel.cpp
void sub_0000000143EE6950(SettingsPanel* pThis);   // 0x0000000143EE6950
void sub_0000000143EE6E10(SettingsPanel* pThis);   // 0x0000000143EE6E10
void sub_0000000143EE6F00(SettingsPanel* pThis, Object_143EE6F00* pArg2);   // 0x0000000143EE6F00
void sub_0000000143EE6FD0(SettingsPanel* pThis, Object_143EDCC90* pArg2);   // 0x0000000143EE6FD0
void sub_0000000143EE72B0(Object_14038FF10* pArg1, bool bArg2);   // 0x0000000143EE72B0
void sub_0000000143EE7430(SettingsPanel* pThis);   // 0x0000000143EE7430
void sub_0000000143EE75A0(SettingsPanel* pThis, void* pArg2);   // 0x0000000143EE75A0
void sub_0000000143EE77F0(SettingsPanel* pThis, void* pArg2);   // 0x0000000143EE77F0
void sub_0000000143EE79C0(void* pArg1, Object_1406A3D40* pArg2, unsigned char nArg3);   // 0x0000000143EE79C0
void* sub_0000000143EE8280(Object_143EE8280* pArg1, void* pArg2, Object_143EE8280_1* pArg3);   // 0x0000000143EE8280
void sub_0000000143EE83D0(Object_143EE83D0* pArg1);   // 0x0000000143EE83D0

// ShowItemsPanel.cpp
void sub_0000000143F92590(ShowItemsPanel* pThis);   // 0x0000000143F92590
void sub_0000000143F926B0(ShowItemsPanel* pThis, Object_143F926B0* pArg2);   // 0x0000000143F926B0
void* sub_0000000143F92AD0(ShowItemsPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000143F92AD0

// SkillButtonPromptWidget.cpp
void sub_0000000143F639F0(SkillButtonPromptWidget* pThis);   // 0x0000000143F639F0
void* sub_0000000143F63A80();   // 0x0000000143F63A80
void sub_0000000143F63C50(SkillButtonPromptWidget* pThis);   // 0x0000000143F63C50
void* sub_0000000143F63D90(SkillButtonPromptWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F63D90

// SkillSelectButtonWidget.cpp
void sub_000000014073F240(SkillSelectButtonWidget* pThis);   // 0x000000014073F240
void sub_000000014073F310(SkillSelectButtonWidget* pThis);   // 0x000000014073F310
void sub_000000014073F8F0(SkillSelectButtonWidget* pThis);   // 0x000000014073F8F0
void sub_000000014073FC00(SkillSelectButtonWidget* pThis, Object_14073FC00* pArg2);   // 0x000000014073FC00
void sub_000000014073FE60(SkillSelectButtonWidget* pThis);   // 0x000000014073FE60
void* sub_0000000140740060();   // 0x0000000140740060
bool sub_00000001407406B0(Object_1407406B0* pArg1, int nArg2);   // 0x00000001407406B0
bool sub_0000000140740770(Object_140740770* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140740770
void* sub_0000000140740F40(Object_140740F40* pArg1);   // 0x0000000140740F40
void sub_0000000140740FA0(SkillSelectButtonWidget* pThis);   // 0x0000000140740FA0
void sub_0000000140741020(Object_140741AD0* pArg1, int nArg2);   // 0x0000000140741020
bool sub_0000000140741450(Object_140741450* pArg1, void* pArg2, int nArg3);   // 0x0000000140741450
bool sub_0000000140741610(int nArg1);   // 0x0000000140741610
void sub_00000001407416D0(SkillSelectButtonWidget* pThis, void* pArg2, D2SkillStrc* pArg3);   // 0x00000001407416D0
void sub_0000000140741A80(sub_00000001415FBD30_Object* pArg1, int nArg2);   // 0x0000000140741A80
void sub_0000000140741AD0(Object_140741AD0* pArg1, int nArg2, int nArg3);   // 0x0000000140741AD0
void* sub_0000000140741C40(Object_140741C40* pArg1);   // 0x0000000140741C40
void* sub_0000000140741D10();   // 0x0000000140741D10
float sub_0000000140743EA0(Object_1415E6640* pArg1);   // 0x0000000140743EA0
void sub_0000000140743F90(Object_140743F90* pArg1);   // 0x0000000140743F90
void sub_0000000140743FF0(SkillSelectButtonWidget* pThis);   // 0x0000000140743FF0
void sub_0000000140744050(S* p);   // 0x0000000140744050
bool sub_0000000140744780(FocusableWidget* pThis);   // 0x0000000140744780
void* sub_00000001407447A0(Object_1407447A0* pArg1);   // 0x00000001407447A0
void* sub_0000000140744820(Object_140744820* pArg1, void* pArg2);   // 0x0000000140744820
void sub_0000000140744860(Object_140744860* pArg1, Object_140744860_1* pArg2);   // 0x0000000140744860

// SkillSelectPanel.cpp
void sub_0000000143F64060();   // 0x0000000143F64060
void sub_0000000143F642C0(SkillSelectPanel* pThis);   // 0x0000000143F642C0
void sub_0000000143F64350(SkillSelectPanel* pThis);   // 0x0000000143F64350
void sub_0000000143F64620(SkillSelectPanel* pThis, Object_143F64620* pArg2);   // 0x0000000143F64620
void sub_0000000143F647F0(SkillSelectPanel* pThis);   // 0x0000000143F647F0
void sub_0000000143F64840(SkillSelectPanel* pThis);   // 0x0000000143F64840
void* sub_0000000143F648A0();   // 0x0000000143F648A0
void sub_0000000143F64DF0(SkillSelectPanel* pThis);   // 0x0000000143F64DF0
int sub_0000000143F66380(D2SkillStrc* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000143F66380
void sub_0000000143F665F0(Object_143F665F0* pArg1, int nArg2);   // 0x0000000143F665F0
void* sub_0000000143F66C50(SkillSelectPanel* pThis, int nArg2, unsigned char nArg3);   // 0x0000000143F66C50
void* sub_0000000143F66E30(SkillSelectPanel* pThis, int nArg2, unsigned char nArg3);   // 0x0000000143F66E30
void* sub_0000000143F66F20(Object_143F66F20* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x0000000143F66F20
void* sub_0000000143F670C0();   // 0x0000000143F670C0
void* sub_0000000143F68A70(Type_143F68A70* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F68A70
void sub_0000000143F68D50(Object_143F68D50* pArg1);   // 0x0000000143F68D50

// SkillsTreePanel.cpp
void SkillsTreePanel_Draw(SkillsTreePanel* pThis);   // 0x0000000143F44670
void sub_0000000143F44A80(SkillsTreePanel* pThis, Object_143F44A80* pArg2);   // 0x0000000143F44A80
void sub_0000000143F44E00(SkillsTreePanel* pThis);   // 0x0000000143F44E00
void* sub_0000000143F44E70();   // 0x0000000143F44E70
void sub_0000000143F459B0(SkillsTreePanel* pThis);   // 0x0000000143F459B0
void sub_0000000143F45C40(SkillsTreePanel* pThis);   // 0x0000000143F45C40
void* sub_0000000143F45C90(SkillsTreePanel* pThis, int nArg2);   // 0x0000000143F45C90
void sub_0000000143F45D90(SkillsTreePanel* pThis);   // 0x0000000143F45D90
void sub_0000000143F473C0(SkillsTreePanel* pThis);   // 0x0000000143F473C0
void sub_0000000143F481F0(SkillsTreePanel* pThis, int nArg2);   // 0x0000000143F481F0
int sub_0000000143F482A0(D2SkillStrc* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000143F482A0
bool sub_0000000143F48510(int nArg1);   // 0x0000000143F48510
bool sub_0000000143F48640(SkillsTreePanel* pThis, int* pArg2, int* pArg3, bool* pArg4);   // 0x0000000143F48640
bool sub_0000000143F489A0(SkillsTreePanel* pThis);   // 0x0000000143F489A0
void sub_0000000143F48B60(void* pArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5);   // 0x0000000143F48B60
void* sub_0000000143F4AA70(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F4AA70
float sub_0000000143F4B0A0(SkillsTreePanel* pThis);   // 0x0000000143F4B0A0
void sub_0000000143F4BA00(Object_143F4BA00* pArg1, unsigned char nArg2);   // 0x0000000143F4BA00
void sub_0000000143F4BA20(Object_143F4BA20* pArg1, Object_143F4BA20_1* pArg2);   // 0x0000000143F4BA20
void* sub_0000000143F4C0C0(Object_143F4C0C0* pArg1, void* pArg2);   // 0x0000000143F4C0C0

// SoundOptionsPanel.cpp
void* sub_0000000143EFAB50(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000143EFAB50
void sub_0000000143EFB9E0(void* pArg1, Object_143EFB9E0* pArg2, void* pArg3);   // 0x0000000143EFB9E0
void* sub_0000000143EFBFD0(Object_143EE2A40* pArg1, void* pArg2, void* pArg3);   // 0x0000000143EFBFD0
bool sub_0000000143EFCBB0(Object_143EFCBB0* pArg1, void* pArg2);   // 0x0000000143EFCBB0
void* sub_0000000143EFD590(Object_143EFD590* pArg1, void* pArg2, void* pArg3);   // 0x0000000143EFD590

// StaminaBarWidget.cpp
void* sub_0000000143F51F90();   // 0x0000000143F51F90
void* sub_0000000143F52650(StaminaBarWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000143F52650

// TradePanel.cpp
void Draw(TradePanel* pThis);   // 0x00000001408F5140
void sub_00000001408F51F0(TradePanel* pThis, Object_1408F51F0* pArg2);   // 0x00000001408F51F0
void* sub_00000001408F52A0();   // 0x00000001408F52A0
void sub_00000001408F54F0(TradePanel* pThis);   // 0x00000001408F54F0
void sub_00000001408F5540(TradePanel* pThis);   // 0x00000001408F5540
void sub_00000001408F55F0(TradePanel* pThis, void* pArg2);   // 0x00000001408F55F0
void sub_00000001408F56A0(TradePanel* pThis, unsigned char nArg2);   // 0x00000001408F56A0
void sub_00000001408F5980(TradePanel* pThis, Object_1408F5980* pArg2);   // 0x00000001408F5980
void sub_00000001408F5A20(TradePanel* pThis, Object_1408F5A20_1* pArg2);   // 0x00000001408F5A20
void sub_00000001408F5F50(TradePanel* pThis);   // 0x00000001408F5F50
void sub_00000001408F6010(TradePanel* pThis);   // 0x00000001408F6010
void* sub_00000001408F6990(TradePanel* pThis, void* pArg2, void* pArg3);   // 0x00000001408F6990

// UISwitcherPanel.cpp
void* sub_0000000140845530();   // 0x0000000140845530
void* sub_00000001408457E0(Object_1408457E0* pArg1);   // 0x00000001408457E0
void sub_0000000140845840(void* pArg1, int nArg2);   // 0x0000000140845840
void sub_0000000140845890(UISwitcherPanel* pThis, Object_140845890_1* pArg2);   // 0x0000000140845890
int sub_0000000140845C00(Object_140845C00* pArg1, int nArg2);   // 0x0000000140845C00
int sub_0000000140845C70(UISwitcherPanel* pThis);   // 0x0000000140845C70
void sub_0000000140845CB0(Object_140845CB0* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140845CB0
bool sub_00000001408460B0(int nArg1);   // 0x00000001408460B0
void* sub_0000000140846150();   // 0x0000000140846150
void* sub_0000000140847390(UISwitcherPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000140847390
int sub_0000000140847840(void* pArg1);   // 0x0000000140847840
bool sub_0000000140847870(Object_140847870* pArg1);   // 0x0000000140847870

// VendorPanel.cpp
void sub_000000014074C8C0(VendorPanel* pThis);   // 0x000000014074C8C0
bool sub_000000014074CF80(VendorPanel* pThis, Message_14074CF80* pMessage);   // 0x000000014074CF80
void sub_000000014074D0F0(VendorPanel* pThis);   // 0x000000014074D0F0
void sub_000000014074DBB0(VendorPanel* pThis);   // 0x000000014074DBB0
void sub_000000014074DE30(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6);   // 0x000000014074DE30
void sub_000000014074DF10(VendorPanel* pThis);   // 0x000000014074DF10
void sub_000000014074E2D0(VendorPanel* pThis);   // 0x000000014074E2D0
void sub_000000014074E310(VendorPanel* pThis, void* pArg2, void* pArg3);   // 0x000000014074E310
bool sub_000000014074E3A0(VendorPanel* pThis, Object_14074E3A0* pArg2);   // 0x000000014074E3A0
void sub_000000014074E6D0(VendorPanel* pThis, Object_14074E6D0_1* pArg2);   // 0x000000014074E6D0
bool sub_000000014074EF90(VendorPanel* pThis, int nArg2);   // 0x000000014074EF90
void sub_000000014074F240(VendorPanel* pThis, int nArg2);   // 0x000000014074F240
void* sub_000000014074F3D0(VendorPanel* pThis);   // 0x000000014074F3D0
bool sub_000000014074F420(VendorPanel* pThis, void* pArg2, int nArg3);   // 0x000000014074F420
int sub_000000014074F4F0(VendorPanel* pThis);   // 0x000000014074F4F0
void sub_000000014074F5A0(VendorPanel* pThis, unsigned char nArg2);   // 0x000000014074F5A0
void* sub_0000000140750600(unsigned short nArg1, void* pArg2);   // 0x0000000140750600
void sub_0000000140750630(void* pArg1, void* pArg2, unsigned short nArg3);   // 0x0000000140750630
void* sub_0000000140750770(VendorPanel* pThis, void* pArg2, void* pArg3);   // 0x0000000140750770

// VideoOptionsPanel.cpp
void sub_0000000143EFDD80(VideoOptionsPanel* pThis);   // 0x0000000143EFDD80
void sub_0000000143EFF950(VideoOptionsPanel* pThis);   // 0x0000000143EFF950
void sub_0000000143F005C0(VideoOptionsPanel* pThis, Object_143F005C0_2* pArg2);   // 0x0000000143F005C0
void sub_0000000143F00E40(Object_143F00E40* pArg1);   // 0x0000000143F00E40
void* sub_0000000143F01390();   // 0x0000000143F01390
void sub_0000000143F01650(void* pArg1);   // 0x0000000143F01650
void sub_0000000143F01A00(VideoOptionsPanel* pThis, void* pArg2);   // 0x0000000143F01A00
void sub_0000000143F01A40(VideoOptionsPanel* pThis);   // 0x0000000143F01A40
void sub_0000000143F01BE0(Object_143F01BE0* pArg1);   // 0x0000000143F01BE0
void* sub_0000000143F03150(Object_143F03150* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F03150
void* sub_0000000143F073B0(void** pArg1);   // 0x0000000143F073B0
void* sub_0000000143F074F0(Object_143F074F0* pArg1, void* pArg2, void* pArg3);   // 0x0000000143F074F0
void* sub_0000000143F07670(Object_143EE2A40* pArg1);   // 0x0000000143F07670
float sub_0000000143F07950(VideoOptionsPanel* pThis);   // 0x0000000143F07950
void sub_0000000143F080B0(Object_143F080B0* pArg1, void* pArg2);   // 0x0000000143F080B0
void sub_0000000143F08470(Object_143F08470* pArg1, void* pArg2);   // 0x0000000143F08470
void sub_0000000143F085A0(Object_143F085A0* pArg1, Object_143EE5090* pArg2);   // 0x0000000143F085A0
void sub_0000000143F08820(void* pArg1, void* pArg2);   // 0x0000000143F08820
void sub_0000000143F088D0(Object_143F088D0* pArg1, Object_143F088D0_1* pArg2);   // 0x0000000143F088D0
void sub_0000000143F08900(Object_143F08900* pArg1, void* pArg2);   // 0x0000000143F08900
void sub_0000000143F08930(Object_143F08930* pArg1, float fArg2);   // 0x0000000143F08930
void sub_0000000143F08960(Object_143F08960* pArg1, int nArg2);   // 0x0000000143F08960
unsigned char sub_0000000143F08A40(Object_143F08A40* pArg1, Object_143EE5090* pArg2);   // 0x0000000143F08A40
unsigned char sub_0000000143F08BB0(Object_143F08BB0* pArg1, void* pArg2);   // 0x0000000143F08BB0

// WaypointsPanel.cpp
void sub_000000014069F9E0(WaypointsPanel* pThis);   // 0x000000014069F9E0
void sub_000000014069FBC0(WaypointsPanel* pThis, Object_14069FBC0* pArg2);   // 0x000000014069FBC0
void sub_000000014069FE80(WaypointsPanel* pThis);   // 0x000000014069FE80
void sub_000000014069FEE0(WaypointsPanel* pThis);   // 0x000000014069FEE0
void sub_00000001406A0100(WaypointsPanel* pThis);   // 0x00000001406A0100
void* sub_00000001406A0270();   // 0x00000001406A0270
void sub_00000001406A0690(WaypointsPanel* pThis);   // 0x00000001406A0690
void sub_00000001406A07B0(WaypointsPanel* pThis, Object_1406A07B0* pArg2);   // 0x00000001406A07B0
void sub_00000001406A0A40(WaypointsPanel* pThis);   // 0x00000001406A0A40
void sub_00000001406A0EC0(WaypointsPanel* pThis, int nArg2);   // 0x00000001406A0EC0
void sub_00000001406A12C0(WaypointsPanel* pThis);   // 0x00000001406A12C0
void* sub_00000001406A18C0(WaypointsPanel* pThis, int nArg2);   // 0x00000001406A18C0
void sub_00000001406A1920(WaypointsPanel* pThis, int nArg2);   // 0x00000001406A1920
int sub_00000001406A1C60(WaypointsPanel* pThis);   // 0x00000001406A1C60
void sub_00000001406A1CE0(WaypointsPanel* pThis, int nArg2);   // 0x00000001406A1CE0
void sub_00000001406A1D80(Object_1406A1D80* pArg1);   // 0x00000001406A1D80
void* sub_00000001406A1E30();   // 0x00000001406A1E30
void sub_00000001406A1EE0();   // 0x00000001406A1EE0
void sub_00000001406A1F20();   // 0x00000001406A1F20
void* sub_00000001406A2F80(Object_1406A2F80* pArg1);   // 0x00000001406A2F80
void* sub_00000001406A31C0(Object_1406A31C0* pArg1, Object_1406A31C0_1* pArg2);   // 0x00000001406A31C0
void* sub_00000001406A3280(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3);   // 0x00000001406A3280
void* sub_00000001406A35C0(Object_1406A35C0* pArg1, Object_1406A35C0_2* pArg2);   // 0x00000001406A35C0
void* sub_00000001406A3670(void* pArg1, unsigned long long nArg2);   // 0x00000001406A3670
int sub_00000001406A3D20(Object_1406A3D20* pArg1);   // 0x00000001406A3D20
bool sub_00000001406A3D40(Object_1406A3D40* pArg1);   // 0x00000001406A3D40
void* sub_00000001406A3D60(Object_1406A3D60* pArg1);   // 0x00000001406A3D60
void* sub_00000001406A3D90(Object_1406A3D90* pArg1);   // 0x00000001406A3D90
int sub_00000001406A3DD0(Object_1406A3DD0* pArg1);   // 0x00000001406A3DD0
void* sub_00000001406A3DF0(Object_1406A3DF0* pArg1, void* pArg2);   // 0x00000001406A3DF0
void sub_00000001406A3E30(Object_1406A3E30* pArg1);   // 0x00000001406A3E30
void sub_00000001406A3E60(Object_1406A3E60* pArg1, Object_1406A3E60_1* pArg2);   // 0x00000001406A3E60
void sub_00000001406A3EF0(Object_1406A3EF0* pArg1);   // 0x00000001406A3EF0
void sub_00000001406A4100(Array_1406A4100* pArray, void* pTo);   // 0x00000001406A4100
void sub_00000001406A4190(void* pArg1, void* pArg2);   // 0x00000001406A4190
void* sub_00000001406A42A0(Object_1406A42A0* pArg1, unsigned char* pArg2);   // 0x00000001406A42A0
void* sub_00000001406A42E0(void* pArg1);   // 0x00000001406A42E0
void sub_00000001406A4300(Object_1406A4300* pArg1, void* pArg2);   // 0x00000001406A4300

// YouDiedModal.cpp
void* sub_00000001406BC500(YouDiedModal* pThis, void* pArg2);   // 0x00000001406BC500
void* sub_00000001406BCAF0(Modal* pThis, void* pArg2, void* pArg3);   // 0x00000001406BCAF0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335380(void*);   // 0x0000000140335380
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, const void*, void*);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
bool FreeBuffer(void*);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_0000000140336120(void*, void*);   // 0x0000000140336120
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140336360(void*);   // 0x0000000140336360
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void Reserve(void*, void*);   // 0x00000001403365D0
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140336860();   // 0x0000000140336860
void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140339830(void*);   // 0x0000000140339830
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033BD10(Object_14033BD10*);   // 0x000000014033BD10
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033E0D0(Object_14033E0D0*, long long*);   // 0x000000014033E0D0
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
bool sub_0000000140341060(bcErrorRecord*, const char*);   // 0x0000000140341060
void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000140344150(void*, void*, void*);   // 0x0000000140344150
void* sub_0000000140344220(void*, void*);   // 0x0000000140344220
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140345910(void*);   // 0x0000000140345910
int sub_0000000140348600();   // 0x0000000140348600
void sub_0000000140348680(int);   // 0x0000000140348680
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140348800();   // 0x0000000140348800
void* sub_000000014034B540(void**, void*);   // 0x000000014034B540
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_000000014034D0B0(bcErrorRecord*, const char*, ...);   // 0x000000014034D0B0
bool sub_000000014034D340(bcErrorRecord*, const char*, ...);   // 0x000000014034D340
void* sub_0000000140352640(void**, void**);   // 0x0000000140352640
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void* sub_0000000140355B70(void*, void*);   // 0x0000000140355B70
void* sub_0000000140355C80(Object_140355C80*);   // 0x0000000140355C80
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
bool sub_0000000140356B90(void*);   // 0x0000000140356B90
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403660E0(void*, void*);   // 0x00000001403660E0
bool sub_0000000140366280(bcErrorRecord*, const char*, ...);   // 0x0000000140366280
void* sub_0000000140366590(void*);   // 0x0000000140366590
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140366750(void*, void*);   // 0x0000000140366750
void* sub_0000000140366790(LoadScreenPanel* pThis, void*);   // 0x0000000140366790
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
void FreeBuffer_140366EE0(Buffer&);   // 0x0000000140366EE0
void sub_0000000140366F00(void*);   // 0x0000000140366F00
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140367270(void*, int);   // 0x0000000140367270
void sub_00000001403673C0(Object_1403673C0*);   // 0x00000001403673C0
void* sub_0000000140367480(void*);   // 0x0000000140367480
void sub_0000000140367560(Object_140367560*, unsigned short);   // 0x0000000140367560
int sub_00000001403678C0(void*, int);   // 0x00000001403678C0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140368010(int);   // 0x0000000140368010
int sub_00000001403681E0();   // 0x00000001403681E0
int sub_0000000140368D00();   // 0x0000000140368D00
void sub_0000000140368E80();   // 0x0000000140368E80
int sub_0000000140369570();   // 0x0000000140369570
bool GameIsSinglePlayer();   // 0x0000000140369580
int sub_000000014036ADE0();   // 0x000000014036ADE0
void sub_000000014036ADF0();   // 0x000000014036ADF0
bool sub_000000014036AEC0();   // 0x000000014036AEC0
void sub_000000014036AF30();   // 0x000000014036AF30
void sub_000000014036AF80();   // 0x000000014036AF80
unsigned char GameGetVersion();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
int sub_000000014036B170();   // 0x000000014036B170
bool sub_000000014036B2B0();   // 0x000000014036B2B0
bool sub_000000014036B570(int);   // 0x000000014036B570
void sub_000000014036B6C0(void*, int);   // 0x000000014036B6C0
bool sub_000000014036B7B0(int);   // 0x000000014036B7B0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
bool sub_000000014037A990(bcErrorRecord*, const char*, ...);   // 0x000000014037A990
int sub_0000000140380FD0(void*, void*, ...);   // 0x0000000140380FD0
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140381640(void*);   // 0x0000000140381640
void* sub_0000000140381680(void*);   // 0x0000000140381680
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_0000000140381DA0(Object_140381DA0_1*, Object_140381DA0*);   // 0x0000000140381DA0
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_0000000140384020(void*);   // 0x0000000140384020
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
void* sub_00000001403841B0(Object_1403841B0*);   // 0x00000001403841B0
void* sub_0000000140385140(void*, void*, void*);   // 0x0000000140385140
void* sub_00000001403851E0(void*, void*);   // 0x00000001403851E0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
float sub_0000000140386330(void*);   // 0x0000000140386330
float sub_0000000140386350(void*);   // 0x0000000140386350
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_0000000140387B60(void*, void*);   // 0x0000000140387B60
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014038CF00(void*);   // 0x000000014038CF00
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
bool GameShouldExitGame();   // 0x000000014038F3E0
bool sub_000000014038FF10(void*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001403916E0(void*);   // 0x00000001403916E0
void* sub_0000000140396360(void*);   // 0x0000000140396360
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403977A0(void*);   // 0x00000001403977A0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014039A130(void*);   // 0x000000014039A130
void* substr(void*, void*, unsigned long long, void*);   // 0x000000014039A230
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C810(void*);   // 0x000000014039C810
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool CUNIT_IsPlayerDeadOrMissing(int);   // 0x000000014039CF30
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* UnitGetCenterRoom();   // 0x000000014039E720
void* CUNIT_GetUnitName(UNIT*);   // 0x000000014039EFD0
int CUNIT_GetPlayerPartyId(UNIT*);   // 0x00000001403A00A0
bool sub_00000001403A5B70(bcErrorRecord*, const char*, ...);   // 0x00000001403A5B70
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void sub_00000001403A95E0(void*);   // 0x00000001403A95E0
void sub_00000001403ACE50(int, unsigned char);   // 0x00000001403ACE50
bool sub_00000001403AE420(bcErrorRecord*, const char*, ...);   // 0x00000001403AE420
bool sub_00000001403AE7B0(bcErrorRecord*, const char*, ...);   // 0x00000001403AE7B0
bool sub_00000001403AE8E0(bcErrorRecord*, const char*, ...);   // 0x00000001403AE8E0
bool sub_00000001403B2FD0(bcErrorRecord*, const char*, ...);   // 0x00000001403B2FD0
void* sub_00000001403B5600(void*);   // 0x00000001403B5600
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001403BE870(void*, void*);   // 0x00000001403BE870
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
int sub_00000001403C2B70(Object_1403C2B70*, void*);   // 0x00000001403C2B70
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_00000001403C2E50(void*, unsigned long long, void*);   // 0x00000001403C2E50
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_00000001403C3A70(void*, void*, void*, Object_1403C3A70*);   // 0x00000001403C3A70
bool sub_00000001403C6530(void*, void*);   // 0x00000001403C6530
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
bool sub_00000001403EA500(bcErrorRecord*, const char*, ...);   // 0x00000001403EA500
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_00000001403EB940(void*);   // 0x00000001403EB940
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
bool sub_00000001403ED1E0(void*, void*, void*);   // 0x00000001403ED1E0
void* sub_00000001403EDCA0(void*, void*);   // 0x00000001403EDCA0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_00000001404032D0(int);   // 0x00000001404032D0
bool sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
bool UICanShow(int);   // 0x00000001404037D0
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void sub_0000000140403D60();   // 0x0000000140403D60
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_00000001404050E0(void*, UNIT*, int);   // 0x00000001404050E0
void* sub_0000000140405290(void*, UNIT*, int, int);   // 0x0000000140405290
void sub_00000001404058A0(int*, int*);   // 0x00000001404058A0
void* sub_0000000140405A10(void*, UNIT*);   // 0x0000000140405A10
void sub_0000000140405F00(void*, void*, void*, float, Object_14040E680*);   // 0x0000000140405F00
void sub_0000000140405FE0(void*, void*, void*);   // 0x0000000140405FE0
void sub_0000000140406490();   // 0x0000000140406490
void sub_0000000140406AA0();   // 0x0000000140406AA0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
bool sub_000000014040C380(bcErrorRecord*, const char*, ...);   // 0x000000014040C380
bool sub_000000014040C4B0(bcErrorRecord*, const char*);   // 0x000000014040C4B0
bool sub_000000014040C5E0(bcErrorRecord*, const char*, ...);   // 0x000000014040C5E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014040CA40(void*);   // 0x000000014040CA40
void* sub_000000014040CB30(void*, void*);   // 0x000000014040CB30
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D1E0(void*, void*);   // 0x000000014040D1E0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014040D670(void*, void*, void*);   // 0x000000014040D670
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void* sub_000000014040DCE0(void*);   // 0x000000014040DCE0
void* sub_000000014040DD50(void*);   // 0x000000014040DD50
void* sub_000000014040DFB0(void*);   // 0x000000014040DFB0
float sub_000000014040E250(void*);   // 0x000000014040E250
void sub_000000014040E2B0(void*);   // 0x000000014040E2B0
bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000140411190();   // 0x0000000140411190
void sub_00000001404111B0();   // 0x00000001404111B0
void sub_00000001404111D0();   // 0x00000001404111D0
void sub_00000001404111F0();   // 0x00000001404111F0
void sub_0000000140411210();   // 0x0000000140411210
void sub_0000000140411250(void*);   // 0x0000000140411250
void sub_0000000140411300(int, int);   // 0x0000000140411300
void sub_0000000140411330(float);   // 0x0000000140411330
void sub_0000000140411890(void*, void*, void*);   // 0x0000000140411890
bool sub_00000001404122C0();   // 0x00000001404122C0
int sub_0000000140412B80();   // 0x0000000140412B80
bool sub_0000000140419BF0(bcErrorRecord*, const char*, ...);   // 0x0000000140419BF0
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_000000014041CDC0(void*, void*);   // 0x000000014041CDC0
void* sub_000000014041CE20(void*, float);   // 0x000000014041CE20
void* sub_000000014041CF60(Object_14041CF60_1*, Object_14041CF60_2*);   // 0x000000014041CF60
void* sub_000000014041DD50(Object_14041DD50*, Object_14041DD50_1*);   // 0x000000014041DD50
bool sub_000000014041E1D0(void*, void*);   // 0x000000014041E1D0
void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
void* sub_000000014041E3D0(void*);   // 0x000000014041E3D0
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_000000014041E670(void*);   // 0x000000014041E670
int sub_000000014041E750(void*);   // 0x000000014041E750
void* bcToSeconds(void*);   // 0x000000014041FFC0
void sub_000000014042BC00(int, void*);   // 0x000000014042BC00
void sub_000000014042C060();   // 0x000000014042C060
SettingGroup* sub_000000014042C1E0();   // 0x000000014042C1E0
Setting_0000000140093760* sub_000000014042C290();   // 0x000000014042C290
Setting_0000000140093760* sub_000000014042C370();   // 0x000000014042C370
Setting_0000000140093760* sub_000000014042C450();   // 0x000000014042C450
Setting_0000000140093760* sub_000000014042C530();   // 0x000000014042C530
void* sub_000000014042C610();   // 0x000000014042C610
void* sub_000000014042C6E0();   // 0x000000014042C6E0
Setting_14042C7A0& sub_000000014042C7A0();   // 0x000000014042C7A0
Setting_14042C880& sub_000000014042C880();   // 0x000000014042C880
void* sub_000000014042C950();   // 0x000000014042C950
void* sub_000000014042CA60();   // 0x000000014042CA60
Setting_14042CB30& sub_000000014042CB30();   // 0x000000014042CB30
void* sub_000000014042CC00();   // 0x000000014042CC00
Setting_14042CC90& sub_000000014042CC90();   // 0x000000014042CC90
Setting_14042CD70& sub_000000014042CD70();   // 0x000000014042CD70
void* sub_000000014042CE30();   // 0x000000014042CE30
void* sub_000000014042CFB0();   // 0x000000014042CFB0
void* sub_000000014042D110();   // 0x000000014042D110
void* sub_000000014042D1D0();   // 0x000000014042D1D0
void* sub_000000014042D320();   // 0x000000014042D320
void* sub_000000014042D3F0();   // 0x000000014042D3F0
void* sub_000000014042D4C0();   // 0x000000014042D4C0
void* sub_000000014042D610();   // 0x000000014042D610
void* sub_000000014042D760();   // 0x000000014042D760
void* sub_000000014042D8B0();   // 0x000000014042D8B0
void* sub_000000014042DA00();   // 0x000000014042DA00
void* sub_000000014042DB50();   // 0x000000014042DB50
Setting_14042DC30& sub_000000014042DC30();   // 0x000000014042DC30
void* sub_000000014042DCF0();   // 0x000000014042DCF0
Setting_14042DDC0& sub_000000014042DDC0();   // 0x000000014042DDC0
void* sub_000000014042DE90();   // 0x000000014042DE90
void* sub_000000014042E0D0();   // 0x000000014042E0D0
void* sub_000000014042E1A0();   // 0x000000014042E1A0
void* Object_140431790(void*, void*);   // 0x0000000140431790
void* sub_0000000140441E40(void*);   // 0x0000000140441E40
void* sub_00000001404430A0(void*);   // 0x00000001404430A0
void* sub_0000000140444380(void*, void*);   // 0x0000000140444380
void* sub_00000001404443E0(void*, void*);   // 0x00000001404443E0
void* sub_0000000140444460(void*);   // 0x0000000140444460
void* sub_0000000140444520(void*);   // 0x0000000140444520
void sub_00000001404461E0(void*);   // 0x00000001404461E0
void sub_0000000140446210(void*);   // 0x0000000140446210
void sub_0000000140446250(void*);   // 0x0000000140446250
void* sub_000000014044E550(void*);   // 0x000000014044E550
void sub_000000014044E6C0(void*);   // 0x000000014044E6C0
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void sub_0000000140450FA0(Object_140450FA0*, Object_140450FA0_1*);   // 0x0000000140450FA0
Setting_0000000140093760* AutomapFadeAllOpacity();   // 0x00000001404513C0
void* sub_0000000140451700();   // 0x0000000140451700
void* sub_00000001404517D0();   // 0x00000001404517D0
void* sub_0000000140451970();   // 0x0000000140451970
Setting_0000000140098A80* sub_0000000140451BE0();   // 0x0000000140451BE0
Setting_0000000140098BA0* sub_0000000140451CB0();   // 0x0000000140451CB0
void* sub_00000001404521E0();   // 0x00000001404521E0
void* sub_00000001404522B0();   // 0x00000001404522B0
void* sub_0000000140452380();   // 0x0000000140452380
void* sub_0000000140452520();   // 0x0000000140452520
void* sub_00000001404525F0();   // 0x00000001404525F0
void* sub_00000001404526C0();   // 0x00000001404526C0
void* sub_00000001404527B0();   // 0x00000001404527B0
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
void* sub_0000000140452D80();   // 0x0000000140452D80
void* sub_0000000140452E50();   // 0x0000000140452E50
void* sub_0000000140453190();   // 0x0000000140453190
bool sub_000000014046CA40(bcErrorRecord*, const char*, ...);   // 0x000000014046CA40
bool sub_000000014046D870(const Text_140335510&, const Text_140335510&);   // 0x000000014046D870
bool sub_000000014046D9B0(void*);   // 0x000000014046D9B0
bool sub_000000014046DA10(void*);   // 0x000000014046DA10
bool sub_000000014046DB60(void*, D2Record1403C3FE0Strc*);   // 0x000000014046DB60
void* sub_0000000140472B20(void*);   // 0x0000000140472B20
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140472BF0(void*);   // 0x0000000140472BF0
void* sub_0000000140473CE0(void*);   // 0x0000000140473CE0
void* sub_0000000140476BB0(void*, void*);   // 0x0000000140476BB0
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
void* sub_0000000140476C60(void*, void*);   // 0x0000000140476C60
void* sub_0000000140476E50(void*, void*);   // 0x0000000140476E50
void sub_0000000140477390(void*);   // 0x0000000140477390
void sub_0000000140477470(void*);   // 0x0000000140477470
void sub_00000001404774B0(void*);   // 0x00000001404774B0
bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
bool sub_0000000140477800(void*, void*);   // 0x0000000140477800
bool sub_0000000140477850(void*, void*);   // 0x0000000140477850
bool sub_00000001404778A0(void*, void*);   // 0x00000001404778A0
void* sub_0000000140477A50(void*, void*);   // 0x0000000140477A50
void* sub_0000000140479730(void*, void*);   // 0x0000000140479730
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
void* sub_0000000140479B50(Object_140479B50*, void*);   // 0x0000000140479B50
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_000000014047CB10(void*, void*);   // 0x000000014047CB10
void* sub_000000014047CBB0(void*, void*);   // 0x000000014047CBB0
void* sub_000000014047EDF0(void*);   // 0x000000014047EDF0
void* sub_000000014047EE60(void*);   // 0x000000014047EE60
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
bool sub_0000000140481490();   // 0x0000000140481490
void sub_0000000140481860();   // 0x0000000140481860
int sub_0000000140481B60(unsigned char);   // 0x0000000140481B60
void MSG_SendWord(unsigned char, unsigned short);   // 0x0000000140481B90
void sub_0000000140481BD0(unsigned char, unsigned short, unsigned short);   // 0x0000000140481BD0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
void sub_0000000140482160(unsigned char, int, int, int, int, int, int, int);   // 0x0000000140482160
void sub_0000000140482200(unsigned char, int, int, int, int, int, int, int, int, int);   // 0x0000000140482200
void sub_00000001404824B0(int, int, void*, void*);   // 0x00000001404824B0
void sub_00000001404825A0(unsigned char, int, int, unsigned char, int, int, unsigned char, int, void*, void*);   // 0x00000001404825A0
void sub_00000001404826E0(int, int, int, void*, void*);   // 0x00000001404826E0
void sub_0000000140482830(unsigned char, int, int, void*, Object_140482830_1*, Object_140482830_3*);   // 0x0000000140482830
void sub_0000000140482920(unsigned char, int, int, int, int, unsigned char, void*, Object_140482920_1*, Object_140482920_3*);   // 0x0000000140482920
void sub_0000000140482AE0(unsigned char, int, int, int, unsigned char, int, unsigned char, unsigned char, unsigned char, void*, void*, void*);   // 0x0000000140482AE0
void sub_0000000140482E00(int, int);   // 0x0000000140482E00
int sub_0000000140482E40();   // 0x0000000140482E40
void sub_0000000140482EE0(int, unsigned char, void*, void*, void*, void*);   // 0x0000000140482EE0
void sub_0000000140483020(void*, void*, void*, unsigned char);   // 0x0000000140483020
void sub_0000000140483260(void*);   // 0x0000000140483260
bool sub_0000000140484C00(bcErrorRecord*, const char*, ...);   // 0x0000000140484C00
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_0000000140485580(void*);   // 0x0000000140485580
void sub_00000001404871B0(unsigned int);   // 0x00000001404871B0
bool sub_00000001404882F0(bcErrorRecord*, const char*);   // 0x00000001404882F0
int sub_0000000140488EC0(unsigned int);   // 0x0000000140488EC0
void SELECT_RefreshHoverUnit(int, void*);   // 0x0000000140488F20
void SELECT_ClearSelection(int);   // 0x0000000140488FD0
bool sub_000000014048B790(bcErrorRecord*, const char*, ...);   // 0x000000014048B790
void* sub_000000014048C770(void*);   // 0x000000014048C770
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
void sub_000000014048D700(void*, void*);   // 0x000000014048D700
float sub_0000000140498710(float);   // 0x0000000140498710
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_00000001404AA130(void*, void*);   // 0x00000001404AA130
void* sub_00000001404AAC00(void*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_00000001404AC9E0(void*, void*);   // 0x00000001404AC9E0
void* sub_00000001404ACB40(void*, void*, void*);   // 0x00000001404ACB40
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
void UNITSND_PlayEventSound(int, unsigned char, unsigned short);   // 0x00000001404B2240
void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void* sub_00000001404B6F50(void*);   // 0x00000001404B6F50
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_00000001404B8150();   // 0x00000001404B8150
int sub_00000001404B81F0(void*, void*, int, unsigned char, int, unsigned char);   // 0x00000001404B81F0
int sub_00000001404B8890(void*, int, void*, void*, unsigned char);   // 0x00000001404B8890
void sub_00000001404B9000();   // 0x00000001404B9000
void sub_00000001404B9020(int);   // 0x00000001404B9020
void sub_00000001404B91C0();   // 0x00000001404B91C0
int sub_00000001404B92D0();   // 0x00000001404B92D0
unsigned short sub_00000001404B9340();   // 0x00000001404B9340
bool sub_00000001404B96A0();   // 0x00000001404B96A0
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_00000001404C59E0(void*, void*);   // 0x00000001404C59E0
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
int sub_00000001404C7210(void*, void*, ...);   // 0x00000001404C7210
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404C8C30(void*);   // 0x00000001404C8C30
void* GetMessage(void*);   // 0x00000001404C9E80
void* mutable_field2(void*);   // 0x00000001404CCE70
void sub_00000001404CE120(void*, void*);   // 0x00000001404CE120
bool sub_00000001404CE3B0(int);   // 0x00000001404CE3B0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
void sub_00000001404CFFE0(unsigned char);   // 0x00000001404CFFE0
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
bool sub_00000001404D0430();   // 0x00000001404D0430
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void sub_00000001404D13B0(int, unsigned char, int, int);   // 0x00000001404D13B0
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_00000001404D1610(int);   // 0x00000001404D1610
bool sub_00000001404D1630(int);   // 0x00000001404D1630
int sub_00000001404D2280(unsigned int);   // 0x00000001404D2280
int sub_00000001404D22C0(int);   // 0x00000001404D22C0
int sub_00000001404D2370(unsigned char, int, int);   // 0x00000001404D2370
void sub_00000001404D25F0();   // 0x00000001404D25F0
void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
bool sub_00000001404D5070(void*, int);   // 0x00000001404D5070
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void sub_00000001404D53B0(int);   // 0x00000001404D53B0
bool sub_00000001404D53E0();   // 0x00000001404D53E0
void sub_00000001404D5540();   // 0x00000001404D5540
void sub_00000001404D55C0();   // 0x00000001404D55C0
bool sub_00000001404D5640(unsigned int, int, unsigned short, void*);   // 0x00000001404D5640
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void* sub_00000001404D5900(int, int, unsigned char);   // 0x00000001404D5900
void* sub_00000001404D5BA0(int, unsigned char);   // 0x00000001404D5BA0
void sub_00000001404D5CF0();   // 0x00000001404D5CF0
void sub_00000001404D5D20();   // 0x00000001404D5D20
void sub_00000001404D5D40();   // 0x00000001404D5D40
unsigned char sub_00000001404D5D70(int, int);   // 0x00000001404D5D70
bool sub_00000001404D5E30(unsigned short);   // 0x00000001404D5E30
unsigned short sub_00000001404D5E70(unsigned short);   // 0x00000001404D5E70
unsigned short sub_00000001404D5E90(unsigned short);   // 0x00000001404D5E90
unsigned short sub_00000001404D5EC0(unsigned short, unsigned short);   // 0x00000001404D5EC0
unsigned char sub_00000001404D5F00(unsigned short);   // 0x00000001404D5F00
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
bool sub_00000001404DBD50(bcErrorRecord*, const char*, const unsigned int&);   // 0x00000001404DBD50
void sub_00000001404DCB70(PropertyStore*, unsigned long long, const int&);   // 0x00000001404DCB70
int sub_00000001404E1570(void*, void*, long long, long long, long long*, int);   // 0x00000001404E1570
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_0000000140504A10(void*);   // 0x0000000140504A10
void sub_0000000140505140(void*);   // 0x0000000140505140
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
void* sub_000000014050AF90(Object_14050AF90*);   // 0x000000014050AF90
void* sub_000000014050B020(void*);   // 0x000000014050B020
int sub_000000014050B130(Object_14050B130*);   // 0x000000014050B130
int sub_000000014050B160(Object_14050B160*);   // 0x000000014050B160
void* ROSTER_FindRosterUnitById(int);   // 0x000000014050B190
unsigned short ROSTER_GetEntryIndex(Object_14050B300*);   // 0x000000014050B300
int sub_000000014050B400(void*);   // 0x000000014050B400
int sub_000000014050B4E0(void*);   // 0x000000014050B4E0
int ROSTER_TestHostileFlag(void*);   // 0x000000014050B590
int ROSTER_GetPartyFlags(Object_14050B610*);   // 0x000000014050B610
void sub_000000014050B650(void*);   // 0x000000014050B650
void sub_000000014050B6F0(void*);   // 0x000000014050B6F0
void sub_000000014050B940(void*);   // 0x000000014050B940
void ROSTER_ToggleHostile(void*);   // 0x000000014050BB80
void sub_000000014050BCB0();   // 0x000000014050BCB0
int ROSTER_GetRecordUnitId(Object_14050BD80*);   // 0x000000014050BD80
int sub_000000014050BDC0(int);   // 0x000000014050BDC0
int ROSTER_GetLevelId(Object_14050BED0*);   // 0x000000014050BED0
void* ROSTER_GetUnitName(UNIT*);   // 0x000000014050BF60
int sub_000000014050C160(UNIT*);   // 0x000000014050C160
int sub_000000014050CA20();   // 0x000000014050CA20
int sub_000000014050CAC0(Object_14050CAC0*);   // 0x000000014050CAC0
D2ClientEntryStrc* sub_0000000140510ED0(int);   // 0x0000000140510ED0
int RosterPetsCountOfType(UNIT*, int, unsigned char);   // 0x0000000140510FF0
int ROSTERPETS_FindPetIdByOwner(UNIT*, int, int);   // 0x00000001405111B0
int RosterPetsHasPets(void*);   // 0x0000000140511260
int sub_0000000140511370(int);   // 0x0000000140511370
int sub_0000000140511470_GetPetClassId(int);   // 0x0000000140511470
int ROSTER_GetPetType(int);   // 0x00000001405114F0
int sub_0000000140512850();   // 0x0000000140512850
void* sub_0000000140512880();   // 0x0000000140512880
void* sub_0000000140512E70(void*, void*, unsigned int);   // 0x0000000140512E70
void* sub_0000000140512F00(void*, Object_140512F00_1*, unsigned int);   // 0x0000000140512F00
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void sub_0000000140513140(void*);   // 0x0000000140513140
int sub_0000000140513280();   // 0x0000000140513280
bool sub_0000000140516310(bcErrorRecord*, const char*, ...);   // 0x0000000140516310
bool sub_0000000140516440(bcErrorRecord*, const char*, ...);   // 0x0000000140516440
void* sub_00000001405177E0(void*);   // 0x00000001405177E0
void sub_00000001405186A0(void*);   // 0x00000001405186A0
void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
int sub_0000000140519780(void*);   // 0x0000000140519780
bool sub_00000001405197A0(void*, int, int);   // 0x00000001405197A0
bool sub_0000000140519870(void*, int);   // 0x0000000140519870
bool sub_00000001405198B0(void*, int);   // 0x00000001405198B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_000000014051EA30(void*, int, unsigned char);   // 0x000000014051EA30
bool sub_000000014051ED70();   // 0x000000014051ED70
bool sub_000000014051EE80(void*, int);   // 0x000000014051EE80
bool sub_000000014051EF20(void*, int);   // 0x000000014051EF20
void sub_000000014051F280(void*, int, int, int);   // 0x000000014051F280
int sub_000000014051FFE0(void*, unsigned int);   // 0x000000014051FFE0
void* sub_0000000140528FD0(void*, void*);   // 0x0000000140528FD0
bool sub_0000000140529370(bcErrorRecord*, const char*, ...);   // 0x0000000140529370
void* sub_000000014052AF90(void*);   // 0x000000014052AF90
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014052F320(void*);   // 0x000000014052F320
void sub_0000000140530B20(void*);   // 0x0000000140530B20
void* sub_0000000140531CE0(void*, float);   // 0x0000000140531CE0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
int sub_0000000140533780(Object_140533780*);   // 0x0000000140533780
void sub_0000000140536180(int, UNIT*);   // 0x0000000140536180
void CURSOR_SetCursorItemState(UNIT*);   // 0x0000000140536270
void* sub_0000000140536350();   // 0x0000000140536350
int sub_0000000140536D40();   // 0x0000000140536D40
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_00000001405393B0(void*, unsigned char);   // 0x00000001405393B0
bool sub_000000014053AE40(void*, int, int, unsigned char);   // 0x000000014053AE40
void sub_000000014053B970(int, int, int, int, unsigned char, int);   // 0x000000014053B970
void* sub_000000014054C390();   // 0x000000014054C390
bool sub_0000000140554CA0(void*);   // 0x0000000140554CA0
void* sub_0000000140557510(void*, void*, void*, void*);   // 0x0000000140557510
void* sub_00000001405576E0(void*, void*);   // 0x00000001405576E0
void* sub_00000001405577B0(void*, void*);   // 0x00000001405577B0
void* sub_0000000140557970(void*, unsigned char);   // 0x0000000140557970
void sub_00000001405579D0(void*, void*);   // 0x00000001405579D0
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
void sub_0000000140557CF0(void*, void*);   // 0x0000000140557CF0
void sub_0000000140557D80(void*, void*);   // 0x0000000140557D80
void sub_0000000140557E10(void*, void*);   // 0x0000000140557E10
void sub_0000000140557EA0(void*, void*);   // 0x0000000140557EA0
void sub_0000000140557F30(void*, void*);   // 0x0000000140557F30
bool sub_0000000140558090(bcErrorRecord*, const char*, const void*);   // 0x0000000140558090
bool sub_00000001405581D0(bcErrorRecord*, const char*, ...);   // 0x00000001405581D0
bool sub_0000000140558300(bcErrorRecord*, const char*, ...);   // 0x0000000140558300
bool sub_0000000140558430(bcErrorRecord*, const char*, ...);   // 0x0000000140558430
bool sub_0000000140558560(bcErrorRecord*, const char*);   // 0x0000000140558560
void* sub_0000000140558B30(void*);   // 0x0000000140558B30
int sub_0000000140558F30(void*, void*);   // 0x0000000140558F30
bool sub_0000000140559000(void*, void*);   // 0x0000000140559000
void* sub_00000001405590D0(void*);   // 0x00000001405590D0
bool sub_00000001405595A0(unsigned char, void*, void*);   // 0x00000001405595A0
bool sub_0000000140559640(unsigned char, void*, void*);   // 0x0000000140559640
void* sub_000000014055A2F0(void*, void*, void*, unsigned char);   // 0x000000014055A2F0
void* sub_000000014055A850(Node_14055F310*, const Value_14055B140&);   // 0x000000014055A850
void sub_000000014055AA90(void*);   // 0x000000014055AA90
void* sub_000000014055B0D0(void*);   // 0x000000014055B0D0
void* sub_000000014055B0E0(void*);   // 0x000000014055B0E0
void* sub_000000014055B120(void*);   // 0x000000014055B120
const Value_14055B140& sub_000000014055B140(const Value_14055B140&);   // 0x000000014055B140
void sub_000000014055B150(void*, void*, unsigned char);   // 0x000000014055B150
void sub_000000014055B450(void*, void*);   // 0x000000014055B450
void* sub_000000014055B490(void*);   // 0x000000014055B490
void* sub_000000014055B4A0(void*);   // 0x000000014055B4A0
void* sub_000000014055B4C0(void*);   // 0x000000014055B4C0
void* sub_000000014055B510(void*);   // 0x000000014055B510
void* sub_000000014055B860(void*);   // 0x000000014055B860
void* sub_000000014055B880(void*);   // 0x000000014055B880
void* sub_000000014055BA80(void*, void*);   // 0x000000014055BA80
void* sub_000000014055BB70(void*);   // 0x000000014055BB70
void* sub_000000014055BB90(void*);   // 0x000000014055BB90
void* sub_000000014055BBA0(void*);   // 0x000000014055BBA0
void* sub_000000014055BBB0(void*);   // 0x000000014055BBB0
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_000000014055BBD0(void*);   // 0x000000014055BBD0
void* sub_000000014055BC20(void*);   // 0x000000014055BC20
void* sub_000000014055BC40(void*);   // 0x000000014055BC40
void* sub_000000014055BC60(void*);   // 0x000000014055BC60
void* sub_000000014055BC70(void*);   // 0x000000014055BC70
void* sub_000000014055BC90(void*);   // 0x000000014055BC90
void* sub_000000014055BD70(void*, void*, void*, void*, void*);   // 0x000000014055BD70
void sub_000000014055BE30(void*, Object_14055BE30_Arg2, Object_14055BE30_Arg3);   // 0x000000014055BE30
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void* sub_000000014055BF70(void*);   // 0x000000014055BF70
void* sub_000000014055BF80(void*);   // 0x000000014055BF80
void* sub_000000014055BF90(void*);   // 0x000000014055BF90
void* sub_000000014055BFB0(void*);   // 0x000000014055BFB0
void* sub_000000014055C000(void*, void*);   // 0x000000014055C000
void* sub_000000014055C030(void*, void*);   // 0x000000014055C030
void sub_000000014055C060(void*, void*, unsigned char);   // 0x000000014055C060
void sub_000000014055C0A0(void*, void*, unsigned char);   // 0x000000014055C0A0
void sub_000000014055C150(void*, void*);   // 0x000000014055C150
void sub_000000014055C210(void*, void*);   // 0x000000014055C210
Object_140552100_3 sub_000000014055C3B0(void*, void*);   // 0x000000014055C3B0
void sub_000000014055C7A0(void*, void*);   // 0x000000014055C7A0
void sub_000000014055C7E0(void*);   // 0x000000014055C7E0
void* sub_000000014055CCD0(void*);   // 0x000000014055CCD0
void sub_000000014055CD00(void*);   // 0x000000014055CD00
void sub_000000014055CD30(void*);   // 0x000000014055CD30
void* sub_000000014055CD60(void*, void*);   // 0x000000014055CD60
void* sub_000000014055CDB0(void*, void*);   // 0x000000014055CDB0
void sub_000000014055CE60(void*, void*);   // 0x000000014055CE60
void* sub_000000014055CEF0(void*, unsigned char);   // 0x000000014055CEF0
void sub_000000014055CF10(void*);   // 0x000000014055CF10
void* sub_000000014055D020(void*, unsigned char);   // 0x000000014055D020
void* sub_000000014055D040(void*, void*);   // 0x000000014055D040
void* sub_000000014055D0F0(void*);   // 0x000000014055D0F0
void* sub_000000014055D120(void*, void*);   // 0x000000014055D120
void* sub_000000014055D190(void*, void*);   // 0x000000014055D190
void* sub_000000014055D260(void*, void*);   // 0x000000014055D260
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void sub_000000014055D4B0(void*);   // 0x000000014055D4B0
void sub_000000014055D590(void*);   // 0x000000014055D590
void sub_000000014055D640(void*);   // 0x000000014055D640
void sub_000000014055D660(void*);   // 0x000000014055D660
void sub_000000014055D680(void*);   // 0x000000014055D680
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
void sub_000000014055D6C0(void*);   // 0x000000014055D6C0
void sub_000000014055D6E0(void*);   // 0x000000014055D6E0
void sub_000000014055D760(void*);   // 0x000000014055D760
void sub_000000014055DA00(void*, void*);   // 0x000000014055DA00
void* sub_000000014055DBE0(void*, void*);   // 0x000000014055DBE0
bool sub_000000014055DC10(void*, void*);   // 0x000000014055DC10
void* sub_000000014055DD70(void*, void*);   // 0x000000014055DD70
void* sub_000000014055DF30(void*);   // 0x000000014055DF30
bool sub_000000014055DF40(void*);   // 0x000000014055DF40
void* sub_000000014055DF60(void*);   // 0x000000014055DF60
void* sub_000000014055E000(void*);   // 0x000000014055E000
void* sub_000000014055E040(void*);   // 0x000000014055E040
void* sub_000000014055E100(void*);   // 0x000000014055E100
void sub_000000014055EE60(void*, void*);   // 0x000000014055EE60
void* sub_000000014055EFC0(void*, void*);   // 0x000000014055EFC0
bool sub_000000014055F040(void*);   // 0x000000014055F040
Node_14055F310* sub_000000014055F310(Pool_140559550*);   // 0x000000014055F310
void sub_000000014055F710(void*);   // 0x000000014055F710
void* sub_000000014055F7B0(void*);   // 0x000000014055F7B0
void* sub_000000014055F840(void*);   // 0x000000014055F840
void* sub_000000014055FB00(void*, void*);   // 0x000000014055FB00
bool sub_000000014055FB30(void*);   // 0x000000014055FB30
void* sub_000000014055FF70(void*, void*, void*);   // 0x000000014055FF70
void* sub_0000000140560030(void*, void*);   // 0x0000000140560030
void* sub_00000001405600C0(void*);   // 0x00000001405600C0
void* sub_00000001405600D0(void*);   // 0x00000001405600D0
void* sub_00000001405604F0(void*, void*);   // 0x00000001405604F0
void sub_0000000140560730(void*);   // 0x0000000140560730
void* sub_00000001405609E0(void*, void*);   // 0x00000001405609E0
void* sub_0000000140560B10(void*, void*);   // 0x0000000140560B10
void* sub_0000000140560C10(void*, void*);   // 0x0000000140560C10
void* sub_0000000140560D50(void*);   // 0x0000000140560D50
void sub_0000000140560D70(void*);   // 0x0000000140560D70
void* sub_0000000140560FA0(void*);   // 0x0000000140560FA0
void* sub_0000000140560FB0(void*);   // 0x0000000140560FB0
void* sub_0000000140560FC0(void*);   // 0x0000000140560FC0
void* sub_0000000140560FD0(void*);   // 0x0000000140560FD0
bool sub_0000000140561270(void*);   // 0x0000000140561270
bool sub_00000001405612A0(void*);   // 0x00000001405612A0
void* sub_00000001405612E0(void*, void*);   // 0x00000001405612E0
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350
void* sub_0000000140561410(void*);   // 0x0000000140561410
void* sub_0000000140561440(void*, void*, Object_140561440_Arg3);   // 0x0000000140561440
void* sub_0000000140561650(void*, void*, void*);   // 0x0000000140561650
void* sub_00000001405617E0(void*);   // 0x00000001405617E0
bool sub_0000000140561820(void*);   // 0x0000000140561820
bool sub_0000000140561840(void*);   // 0x0000000140561840
bool sub_0000000140561860(void*);   // 0x0000000140561860
bool sub_0000000140561880(void*);   // 0x0000000140561880
void sub_0000000140561C00(void*);   // 0x0000000140561C00
void* sub_0000000140561CF0(void*, void*);   // 0x0000000140561CF0
void sub_0000000140562360(void*, void*);   // 0x0000000140562360
void sub_0000000140562460(void*);   // 0x0000000140562460
void* sub_0000000140562560(void*);   // 0x0000000140562560
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_00000001405629D0(void*);   // 0x00000001405629D0
void* sub_0000000140562A40(void*);   // 0x0000000140562A40
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
int sub_0000000140571070(int);   // 0x0000000140571070
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_00000001405780F0();   // 0x00000001405780F0
int sub_0000000140578290();   // 0x0000000140578290
void sub_0000000140578350();   // 0x0000000140578350
void sub_00000001405784B0(int, void*);   // 0x00000001405784B0
void sub_0000000140579C40();   // 0x0000000140579C40
int sub_0000000140579C80(int);   // 0x0000000140579C80
void* sub_000000014057EBF0(void*, Object_14057EBF0_2*, void*);   // 0x000000014057EBF0
void* sub_000000014057EF20(void*, void*, void*);   // 0x000000014057EF20
void sub_000000014057F2C0(void*, void*);   // 0x000000014057F2C0
void* bcFromSeconds(void*);   // 0x000000014057FE30
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_0000000140580220();   // 0x0000000140580220
void* sub_0000000140580530();   // 0x0000000140580530
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
bool sub_00000001405831B0(bcErrorRecord*, const char*, ...);   // 0x00000001405831B0
void* sub_0000000140587340(void*);   // 0x0000000140587340
void sub_0000000140587AB0(void*);   // 0x0000000140587AB0
void sub_0000000140587AE0(void*);   // 0x0000000140587AE0
void sub_0000000140587B00(void*);   // 0x0000000140587B00
bool sub_0000000140587B20(void*, void*);   // 0x0000000140587B20
void* sub_0000000140587B80(void*);   // 0x0000000140587B80
void* sub_0000000140587BB0(void*);   // 0x0000000140587BB0
void* sub_0000000140587BD0(void*);   // 0x0000000140587BD0
void* sub_000000014058ADD0(void*, void*);   // 0x000000014058ADD0
void* sub_000000014058AEF0(void*);   // 0x000000014058AEF0
void* sub_000000014058B040(void*, void*);   // 0x000000014058B040
void* sub_000000014058B0D0(void*);   // 0x000000014058B0D0
void* sub_000000014058B100(void*, void*, void*);   // 0x000000014058B100
void sub_0000000140593E60(void*, void*);   // 0x0000000140593E60
void* sub_000000014059B0F0(void*, void*, void*);   // 0x000000014059B0F0
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_00000001405B0EA0(void*);   // 0x00000001405B0EA0
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
void CHAT_HandleChatCommand(void*, void*, void*, int);   // 0x00000001405E09A0
int sub_00000001405E4370(void*, void*);   // 0x00000001405E4370
bool bcIsWhitespace(int);   // 0x00000001405E4840
void sub_00000001405F7FF0(int);   // 0x00000001405F7FF0
void sub_00000001405F8090();   // 0x00000001405F8090
void sub_00000001405F8100();   // 0x00000001405F8100
void sub_00000001405FAB40();   // 0x00000001405FAB40
void sub_00000001405FE5F0(void*, void*);   // 0x00000001405FE5F0
int sub_00000001406004C0(void*, void*, void*, void*, void*, int);   // 0x00000001406004C0
void* sub_0000000140600DA0(void*, int, int, int, int);   // 0x0000000140600DA0
void* sub_0000000140600F40(void*, void*);   // 0x0000000140600F40
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* SOUNDINST_PlaySound(int, UNIT*, int, int, bool);   // 0x0000000140601530
void sub_0000000140602070(void*, int, int, unsigned int);   // 0x0000000140602070
float sub_0000000140603BC0(int);   // 0x0000000140603BC0
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
bool sub_00000001406088E0(bcErrorRecord*, const char*, ...);   // 0x00000001406088E0
bool sub_0000000140608A10(bcErrorRecord*, const char*, ...);   // 0x0000000140608A10
void* sub_000000014060B0C0(float*, float*);   // 0x000000014060B0C0
bool sub_0000000140618670(void*);   // 0x0000000140618670
bool sub_0000000140640800(void*, void*);   // 0x0000000140640800
void* sub_0000000140640DC0(void*, Object_140640DC0*);   // 0x0000000140640DC0
void* sub_0000000140640E20(Object_140640E20_1*, Object_140640E20*);   // 0x0000000140640E20
void sub_0000000140640EA0(LootFilterRule*, int, bool);   // 0x0000000140640EA0
void sub_0000000140640EF0(LootFilterRule*, unsigned int, bool);   // 0x0000000140640EF0
void* sub_0000000140640F60(void*, int);   // 0x0000000140640F60
int sub_0000000140640FB0(Object_140640FB0*, int);   // 0x0000000140640FB0
void sub_00000001406410F0(Object_1406410F0*, int);   // 0x00000001406410F0
int sub_0000000140641140(Object_140641140*, int);   // 0x0000000140641140
void sub_0000000140641280(Object_140641280*, unsigned char, int);   // 0x0000000140641280
bool sub_00000001406412E0(void*, int);   // 0x00000001406412E0
bool sub_0000000140641800(void*, void*);   // 0x0000000140641800
bool sub_0000000140641860(void*, unsigned long long);   // 0x0000000140641860
bool sub_00000001406418F0(void*, void*, void*);   // 0x00000001406418F0
bool sub_0000000140641980(void*, void*);   // 0x0000000140641980
void* sub_0000000140641A30(void*, void*);   // 0x0000000140641A30
void* sub_0000000140641C90(void*, void*);   // 0x0000000140641C90
void* sub_0000000140641D70(void*);   // 0x0000000140641D70
void* sub_0000000140641E80(Object_140641E80*, void*);   // 0x0000000140641E80
bool sub_0000000140641F10(void*, void*);   // 0x0000000140641F10
bool sub_0000000140641FB0(void*, void*, void*);   // 0x0000000140641FB0
bool sub_0000000140642270(void*, void*);   // 0x0000000140642270
void* sub_00000001406426B0(Object_1406426B0*);   // 0x00000001406426B0
bool sub_0000000140642710(void*, unsigned char);   // 0x0000000140642710
void* sub_0000000140642760();   // 0x0000000140642760
void sub_00000001406436F0(void*, void*);   // 0x00000001406436F0
void* Insert(void*, void*, void*);   // 0x0000000140644300
Record_14011B700* sub_00000001406458A0(Record_14011B700*, Record_14011B700*);   // 0x00000001406458A0
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
bool sub_0000000140646110(void*);   // 0x0000000140646110
bool sub_00000001406461D0(void*);   // 0x00000001406461D0
bool sub_0000000140646270(Object_140646270*);   // 0x0000000140646270
bool sub_0000000140646360(void*);   // 0x0000000140646360
bool sub_00000001406463B0(void*);   // 0x00000001406463B0
bool sub_00000001406463D0(Object_1406463D0*);   // 0x00000001406463D0
bool sub_00000001406463F0(sub_00000001406463F0_Object*);   // 0x00000001406463F0
bool sub_0000000140646410(Object_140646410*);   // 0x0000000140646410
void* sub_0000000140646A70(void*);   // 0x0000000140646A70
void* sub_0000000140646A90(void*);   // 0x0000000140646A90
void* sub_0000000140646D00(void*, void*);   // 0x0000000140646D00
void* sub_0000000140646D70(void*, void*);   // 0x0000000140646D70
void* sub_0000000140646DE0(void*, void*);   // 0x0000000140646DE0
void* sub_0000000140646E50(void*, void*);   // 0x0000000140646E50
void* sub_0000000140646EC0(Object_140646EC0_1*);   // 0x0000000140646EC0
void* sub_0000000140648FA0(void*, void*, void*);   // 0x0000000140648FA0
void* sub_0000000140649260(void*, void*, void*);   // 0x0000000140649260
void* sub_0000000140649520(void*, void*, void*);   // 0x0000000140649520
void* sub_00000001406497E0(void*, void*, void*);   // 0x00000001406497E0
void* sub_000000014064A870(Object_140656C00*, void*, UNIT*);   // 0x000000014064A870
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
int sub_000000014064FF10(void*);   // 0x000000014064FF10
bool sub_0000000140650470(UNIT*);   // 0x0000000140650470
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
int sub_00000001406509C0(void*);   // 0x00000001406509C0
bool sub_00000001406565B0(bcErrorRecord*, const char*, ...);   // 0x00000001406565B0
int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void* sub_000000014067B030(void*);   // 0x000000014067B030
void* sub_000000014067B200(void*);   // 0x000000014067B200
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
void* sub_0000000140680690(void*);   // 0x0000000140680690
void* sub_00000001406806B0(void*);   // 0x00000001406806B0
void* sub_00000001406898F0(void*, void*);   // 0x00000001406898F0
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void sub_000000014068BF30(void*);   // 0x000000014068BF30
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
void* sub_000000014068DAB0(void*, void*);   // 0x000000014068DAB0
double sub_000000014068DAF0(long long, long long);   // 0x000000014068DAF0
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
void* sub_00000001406921E0(void*, unsigned char, void*, unsigned int, int, void*);   // 0x00000001406921E0
bool sub_00000001406989C0(unsigned char);   // 0x00000001406989C0
bool sub_00000001406990C0(bcErrorRecord*, const char*, ...);   // 0x00000001406990C0
void* sub_00000001406991F0(void*);   // 0x00000001406991F0
void* sub_00000001406993F0(void*);   // 0x00000001406993F0
void* sub_00000001406994B0(ImbueItemsPanel* pThis, void*);   // 0x00000001406994B0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699590(void*);   // 0x0000000140699590
void* sub_00000001406995C0(int);   // 0x00000001406995C0
void* sub_00000001406995F0(void*, unsigned char);   // 0x00000001406995F0
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_0000000140699920(void*);   // 0x0000000140699920
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_00000001406999A0(Object_1406999A0*);   // 0x00000001406999A0
void sub_00000001406999D0(Object_1406999D0*, void*);   // 0x00000001406999D0
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* sub_0000000140699B40(void*);   // 0x0000000140699B40
void* sub_000000014069D4E0(void*);   // 0x000000014069D4E0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069D6E0(void*, void*);   // 0x000000014069D6E0
void sub_000000014069D960(void*);   // 0x000000014069D960
void* sub_000000014069D990(void*, unsigned char);   // 0x000000014069D990
void sub_000000014069DD20(void*);   // 0x000000014069DD20
void* sub_000000014069DD90(void*, void*);   // 0x000000014069DD90
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014069EAD0(void*);   // 0x000000014069EAD0
void* sub_000000014069EB40(void*);   // 0x000000014069EB40
void sub_000000014069EB80(void*, void*);   // 0x000000014069EB80
void* sub_000000014069EDA0(void*);   // 0x000000014069EDA0
void sub_000000014069EDC0(unsigned char);   // 0x000000014069EDC0
void sub_000000014069EEC0();   // 0x000000014069EEC0
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void sub_000000014069F460(void*, void*, int, int, long long, int);   // 0x000000014069F460
void* sub_000000014069F740(void*);   // 0x000000014069F740
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
bool sub_00000001406A2980(void*, void*);   // 0x00000001406A2980
bool sub_00000001406A2A40(bcErrorRecord*, const char*, ...);   // 0x00000001406A2A40
void* sub_00000001406A2B00(void*, void*, void*);   // 0x00000001406A2B00
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, const char*);   // 0x00000001406A2C70
void* sub_00000001406A2CB0(void*, int);   // 0x00000001406A2CB0
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
void sub_00000001406A2D90(void*, void*, unsigned char);   // 0x00000001406A2D90
void sub_00000001406A2DB0(Object_1406A2DB0*, Object_1406A2DB0*, unsigned char);   // 0x00000001406A2DB0
void sub_00000001406A2DE0(void*, void*, void*, unsigned char);   // 0x00000001406A2DE0
void* sub_00000001406A2E60(void*);   // 0x00000001406A2E60
void* sub_00000001406A2EE0(void*);   // 0x00000001406A2EE0
void* sub_00000001406A2EF0(void*);   // 0x00000001406A2EF0
void* sub_00000001406A2F10(void*, void*, void*);   // 0x00000001406A2F10
void* sub_00000001406A2FA0(void*, void*, unsigned char);   // 0x00000001406A2FA0
void* sub_00000001406A3080(void*);   // 0x00000001406A3080
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3560(void*, void*);   // 0x00000001406A3560
void* sub_00000001406A3730(void*, void*);   // 0x00000001406A3730
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
bool sub_00000001406A37C0(void*);   // 0x00000001406A37C0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void sub_00000001406A3E90(void*);   // 0x00000001406A3E90
void* sub_00000001406A4270(void*);   // 0x00000001406A4270
void sub_00000001406A44B0(void*, void*);   // 0x00000001406A44B0
int sub_00000001406A45E0(void*);   // 0x00000001406A45E0
void sub_00000001406A4CF0(int);   // 0x00000001406A4CF0
void sub_00000001406A4DA0();   // 0x00000001406A4DA0
void sub_00000001406A4E00();   // 0x00000001406A4E00
int TradeWaitingForServer();   // 0x00000001406A4EB0
void sub_00000001406A4FE0(int);   // 0x00000001406A4FE0
bool ClientTradeInsertItem(UNIT*, D2InventoryStrc*, UNIT*, Object_1406A5900_Arg4);   // 0x00000001406A5900
void sub_00000001406A5BA0();   // 0x00000001406A5BA0
void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void sub_00000001406B3720(void*, void*);   // 0x00000001406B3720
void* sub_00000001406B5800(void*, void*, void*, void*);   // 0x00000001406B5800
void* sub_00000001406B59C0(void*, void*, void*, void*);   // 0x00000001406B59C0
void* sub_00000001406B5A70(void*, void*);   // 0x00000001406B5A70
void* sub_00000001406B5AB0(void*, void*);   // 0x00000001406B5AB0
void* sub_00000001406B5B40(void*, void*, void*);   // 0x00000001406B5B40
void* sub_00000001406B5BB0(void*, void*, void*);   // 0x00000001406B5BB0
void sub_00000001406B5C60(void*, void*);   // 0x00000001406B5C60
void sub_00000001406B5CF0(void*, void*);   // 0x00000001406B5CF0
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_00000001406B6630(void*);   // 0x00000001406B6630
void* sub_00000001406B6680(void*);   // 0x00000001406B6680
void* sub_00000001406B6690(void*);   // 0x00000001406B6690
void* sub_00000001406B66A0(void*, void*, void*);   // 0x00000001406B66A0
void* sub_00000001406B6F10(void*, void*, void*, void*);   // 0x00000001406B6F10
void* sub_00000001406B6F60(void*, void*, void*, void*);   // 0x00000001406B6F60
void* sub_00000001406B7030(void*, void*);   // 0x00000001406B7030
void* sub_00000001406B7090(void*);   // 0x00000001406B7090
void* sub_00000001406B70E0(void*);   // 0x00000001406B70E0
void sub_00000001406B73F0(void*);   // 0x00000001406B73F0
bool sub_00000001406B74D0(void*, void*);   // 0x00000001406B74D0
bool sub_00000001406B7520(void*, void*);   // 0x00000001406B7520
bool sub_00000001406B75C0(void*);   // 0x00000001406B75C0
void* sub_00000001406B75E0(void*);   // 0x00000001406B75E0
void* sub_00000001406B7610(void*);   // 0x00000001406B7610
void* sub_00000001406B7660(void*);   // 0x00000001406B7660
void* sub_00000001406B7AE0(void*, int);   // 0x00000001406B7AE0
void* sub_00000001406B7C60(void*);   // 0x00000001406B7C60
void* sub_00000001406B7C80(void*);   // 0x00000001406B7C80
void* sub_00000001406B7CD0(void*);   // 0x00000001406B7CD0
void* sub_00000001406B7CF0(void*, void*);   // 0x00000001406B7CF0
void* sub_00000001406B7D20(void*, void*);   // 0x00000001406B7D20
bool sub_00000001406B7D80(void*);   // 0x00000001406B7D80
bool sub_00000001406B7DE0(void*);   // 0x00000001406B7DE0
void* sub_00000001406B8250(void*, void*, void*);   // 0x00000001406B8250
void* sub_00000001406B8310(void*, void*, void*);   // 0x00000001406B8310
void* sub_00000001406B8490(void*, void*);   // 0x00000001406B8490
void* sub_00000001406B8520(void*, void*);   // 0x00000001406B8520
void sub_00000001406B8660(void*);   // 0x00000001406B8660
void sub_00000001406B86A0(void*);   // 0x00000001406B86A0
void* sub_00000001406B8840(void*, void*);   // 0x00000001406B8840
void* sub_00000001406B88A0(void*, void*);   // 0x00000001406B88A0
void sub_00000001406B8960(void*);   // 0x00000001406B8960
void sub_00000001406B8A60(void*);   // 0x00000001406B8A60
void sub_00000001406B8D70(void*, void*);   // 0x00000001406B8D70
void sub_00000001406B8DC0(void*, void*);   // 0x00000001406B8DC0
void* sub_00000001406B8E60(void*, void*);   // 0x00000001406B8E60
void* sub_00000001406B8ED0(void*, void*);   // 0x00000001406B8ED0
void* sub_00000001406B93C0(void*, void*);   // 0x00000001406B93C0
void* sub_00000001406B9620(void*, void*, void*);   // 0x00000001406B9620
void* sub_00000001406B9780(void*, void*, void*);   // 0x00000001406B9780
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
bool sub_00000001406B9A70(void*);   // 0x00000001406B9A70
void sub_00000001406BAA80(void*);   // 0x00000001406BAA80
void* sub_00000001406BAB20(void*);   // 0x00000001406BAB20
void* sub_00000001406BAC60(void*);   // 0x00000001406BAC60
void* sub_00000001406BACD0(void*);   // 0x00000001406BACD0
void* sub_00000001406BBB60(void*);   // 0x00000001406BBB60
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
bool sub_00000001406BC9C0(bcErrorRecord*, const char*, ...);   // 0x00000001406BC9C0
void sub_00000001406BD7F0(unsigned char, unsigned char);   // 0x00000001406BD7F0
int sub_00000001406C3410();   // 0x00000001406C3410
void* sub_00000001406F2AF0(void*);   // 0x00000001406F2AF0
bool sub_00000001406F3B50(void*, void*);   // 0x00000001406F3B50
void* sub_00000001406F87A0(void*);   // 0x00000001406F87A0
void* sub_00000001406F87F0(void*);   // 0x00000001406F87F0
void* sub_00000001406F8840(void*);   // 0x00000001406F8840
void* sub_00000001406FA480(void*);   // 0x00000001406FA480
void* sub_00000001406FA4A0(void*);   // 0x00000001406FA4A0
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object*);   // 0x00000001406FA4C0
void* sub_00000001406FA4E0(void*);   // 0x00000001406FA4E0
int sub_00000001406FA500(Object_1406FA500*);   // 0x00000001406FA500
void* sub_00000001406FA520(void*);   // 0x00000001406FA520
void* sub_00000001406FA540(void*);   // 0x00000001406FA540
int sub_00000001406FA680(void*);   // 0x00000001406FA680
void sub_00000001406FA880(unsigned char*, unsigned char);   // 0x00000001406FA880
void sub_00000001406FA8A0(Object_1406FA8A0*, unsigned char);   // 0x00000001406FA8A0
void sub_00000001406FA9C0(void*, int);   // 0x00000001406FA9C0
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
int sub_0000000140722040(unsigned short);   // 0x0000000140722040
bool sub_0000000140727450(bcErrorRecord*, const char*, ...);   // 0x0000000140727450
bool sub_0000000140727580(bcErrorRecord*, const char*, ...);   // 0x0000000140727580
void* sub_0000000140727640(void*, void*, void*);   // 0x0000000140727640
void* sub_00000001407277E0(void*, void*);   // 0x00000001407277E0
void* sub_0000000140727890(void*, void*, void*);   // 0x0000000140727890
void* sub_00000001407278F0(void*);   // 0x00000001407278F0
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
int sub_0000000140728110(BeltWidget* pThis);   // 0x0000000140728110
void* sub_00000001407281A0(BeltWidget* pThis, void*, void*);   // 0x00000001407281A0
void* sub_0000000140728290(BeltWidget* pThis, Object_140728290_1*);   // 0x0000000140728290
int sub_0000000140728350(void*, int);   // 0x0000000140728350
int sub_00000001407283E0(BeltWidget* pThis);   // 0x00000001407283E0
int sub_0000000140728400(BeltWidget* pThis);   // 0x0000000140728400
int GetGroups(BeltWidget* pThis);   // 0x0000000140728460
int sub_00000001407284B0(BeltWidget* pThis);   // 0x00000001407284B0
int sub_0000000140728520(BeltWidget* pThis);   // 0x0000000140728520
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_0000000140728650(Object_140728650*, int);   // 0x0000000140728650
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
bool sub_00000001407286A0(void*);   // 0x00000001407286A0
void* sub_0000000140728700(void*);   // 0x0000000140728700
void* sub_0000000140728720(void*);   // 0x0000000140728720
void* sub_0000000140728750(void*, unsigned long long, unsigned char);   // 0x0000000140728750
void* sub_000000014072A9D0(PlayerInventoryPanel* pThis);   // 0x000000014072A9D0
bool sub_000000014072B730(void*, void*, const void*);   // 0x000000014072B730
void* sub_000000014072B8E0(void*);   // 0x000000014072B8E0
void* sub_000000014072B960(void*);   // 0x000000014072B960
void* sub_000000014072B9E0(void*);   // 0x000000014072B9E0
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void* sub_000000014072BB20(void*);   // 0x000000014072BB20
void sub_000000014072BB50(void*, void*, void*);   // 0x000000014072BB50
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void sub_000000014072C310(void*, void*);   // 0x000000014072C310
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* sub_000000014072C380(void*, void*, void*);   // 0x000000014072C380
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_0000000140733680(void*, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140733680
void* sub_0000000140735120(Object_140735120*);   // 0x0000000140735120
void sub_00000001407352C0(void*);   // 0x00000001407352C0
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
long long sub_0000000140736020(char*);   // 0x0000000140736020
int sub_0000000140736280(int);   // 0x0000000140736280
bool sub_0000000140739890(void*, void*);   // 0x0000000140739890
void* sub_0000000140739950(void*);   // 0x0000000140739950
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
bool sub_000000014073D290(Object_14073D290*, int);   // 0x000000014073D290
bool sub_0000000140742E00(bcErrorRecord*, const char*, const void*, const void*);   // 0x0000000140742E00
bool sub_0000000140742F70(bcErrorRecord*, const char*, const void*);   // 0x0000000140742F70
bool sub_00000001407430D0(bcErrorRecord*, const char*, const void*);   // 0x00000001407430D0
bool sub_0000000140743210(bcErrorRecord*, const char*, ...);   // 0x0000000140743210
bool sub_0000000140743380(void*, void*, void*, void*);   // 0x0000000140743380
int sub_0000000140743640(void*, void*);   // 0x0000000140743640
bool sub_00000001407440D0(void*);   // 0x00000001407440D0
void* sub_00000001407440F0(void*);   // 0x00000001407440F0
void sub_0000000140744810(FocusableWidget* pThis);   // 0x0000000140744810
bool sub_0000000140746520();   // 0x0000000140746520
void* sub_0000000140749570();   // 0x0000000140749570
void sub_000000014074A610(void*, void*);   // 0x000000014074A610
void sub_000000014074A730(void*, void*);   // 0x000000014074A730
bool sub_000000014074A950(bcErrorRecord*, const char*, ...);   // 0x000000014074A950
bool sub_000000014074AAA0(bcErrorRecord*, const char*, const void*);   // 0x000000014074AAA0
void* sub_000000014074AC70(void*);   // 0x000000014074AC70
void* sub_000000014074AD70(void*, void*);   // 0x000000014074AD70
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* sub_000000014074AE30(void*, int);   // 0x000000014074AE30
void* sub_000000014074AE70(void*, void*);   // 0x000000014074AE70
void* sub_000000014074AEB0(int);   // 0x000000014074AEB0
void sub_000000014074AEE0(void*, void*, void*);   // 0x000000014074AEE0
void* sub_000000014074B3E0(void*);   // 0x000000014074B3E0
bool sub_000000014074B420(int);   // 0x000000014074B420
void* sub_000000014074B6F0(void*, void*);   // 0x000000014074B6F0
void* sub_000000014074B750(void*);   // 0x000000014074B750
void sub_000000014074B9C0(void*);   // 0x000000014074B9C0
void sub_000000014074B9E0(void*);   // 0x000000014074B9E0
void* sub_000000014074BAA0(void*, void*);   // 0x000000014074BAA0
void* sub_000000014074C510(void*, void*);   // 0x000000014074C510
void* sub_000000014074C5A0(void*);   // 0x000000014074C5A0
void* sub_000000014074C600(void*);   // 0x000000014074C600
void sub_000000014074C660(void*);   // 0x000000014074C660
void* sub_000000014074C6D0(void*);   // 0x000000014074C6D0
void sub_000000014074C6F0(Object_14074C620*, Object_14074C620*);   // 0x000000014074C6F0
bool sub_0000000140750350(void*, void*, void*);   // 0x0000000140750350
bool sub_00000001407504B0(bcErrorRecord*, const char*, const void*);   // 0x00000001407504B0
void sub_00000001407506E0(void*, void*);   // 0x00000001407506E0
void* sub_0000000140750B70(short, void*);   // 0x0000000140750B70
void sub_0000000140750C00(Object_140750C00*, unsigned char);   // 0x0000000140750C00
bool sub_0000000140752520(bcErrorRecord*, const char*, const void*, const void*);   // 0x0000000140752520
bool sub_00000001407526B0(bcErrorRecord*, const char*, const void*, const void*);   // 0x00000001407526B0
void* sub_0000000140752900(void*);   // 0x0000000140752900
void* sub_0000000140752B00(Widget* pThis, void*);   // 0x0000000140752B00
void* sub_0000000140752B40(void*);   // 0x0000000140752B40
void* sub_0000000140754A90(void*);   // 0x0000000140754A90
void* sub_0000000140754BC0(void*);   // 0x0000000140754BC0
void* sub_0000000140754CF0(void*);   // 0x0000000140754CF0
void* sub_0000000140754D20(void*, void*);   // 0x0000000140754D20
void sub_0000000140755060(void*);   // 0x0000000140755060
bool sub_0000000140755D50(void*);   // 0x0000000140755D50
void* sub_0000000140755E00(void*);   // 0x0000000140755E00
void sub_0000000140755E30(void*);   // 0x0000000140755E30
void* sub_0000000140755F20(void*, void*);   // 0x0000000140755F20
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407A4360(void*, void*);   // 0x00000001407A4360
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_00000001408485D0(void*, void*, int, int, int);   // 0x00000001408485D0
void* sub_0000000140848EA0(void*, void*, int, int, int);   // 0x0000000140848EA0
void sub_0000000140849740(void*, void*, int, int, int, int);   // 0x0000000140849740
void sub_0000000140849AB0(void*, void*, int, int, int, int, int);   // 0x0000000140849AB0
int sub_0000000140849F70(UNIT*, unsigned char);   // 0x0000000140849F70
void sub_000000014084A110(void*, void*, void*);   // 0x000000014084A110
void* sub_0000000140861990(void*, int);   // 0x0000000140861990
void* sub_0000000140861D70(void*, void*);   // 0x0000000140861D70
void* sub_0000000140867C90(void*, void*);   // 0x0000000140867C90
bool sub_0000000140868030(void*);   // 0x0000000140868030
void* sub_0000000140868050(void*);   // 0x0000000140868050
void* sub_000000014086B230(void*, void*);   // 0x000000014086B230
void* sub_0000000140873E90(void*);   // 0x0000000140873E90
int sub_000000014087AF20(void*, int);   // 0x000000014087AF20
void* sub_000000014088CEF0(InventoryItemWidget* pThis, void*, void*);   // 0x000000014088CEF0
void sub_000000014088CFE0(InventoryItemWidget* pThis);   // 0x000000014088CFE0
void sub_000000014088D060(InventoryItemWidget* pThis);   // 0x000000014088D060
void sub_000000014088D0B0(InventoryItemWidget* pThis, void*);   // 0x000000014088D0B0
bool sub_0000000140891EC0(bcErrorRecord*, const char*, ...);   // 0x0000000140891EC0
bool sub_0000000140891FF0(bcErrorRecord*, const char*, ...);   // 0x0000000140891FF0
void* sub_0000000140892210(InventoryItemWidget* pThis);   // 0x0000000140892210
void* sub_0000000140892290(InventoryItemWidget* pThis);   // 0x0000000140892290
void* sub_0000000140892310(InventoryItemWidget* pThis);   // 0x0000000140892310
void* sub_0000000140892390(InventoryItemWidget* pThis);   // 0x0000000140892390
void* sub_0000000140892410(void*);   // 0x0000000140892410
unsigned char sub_0000000140892660();   // 0x0000000140892660
bool sub_00000001408926E0(Object_1408926E0*);   // 0x00000001408926E0
void* sub_0000000140892700(InventoryItemWidget* pThis, void*);   // 0x0000000140892700
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void* sub_0000000140893380(void*, unsigned char);   // 0x0000000140893380
void sub_0000000140894060(Object_140894060*, int);   // 0x0000000140894060
int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
void* sub_00000001408966D0(void*);   // 0x00000001408966D0
float sub_0000000140896700(float);   // 0x0000000140896700
void sub_00000001408976B0(void*, void*, void*);   // 0x00000001408976B0
void* sub_0000000140897B20(void*);   // 0x0000000140897B20
void* sub_0000000140897B40(void*);   // 0x0000000140897B40
void* sub_00000001408A5820(void*, void*);   // 0x00000001408A5820
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_00000001408AE970(void*, void*, void*);   // 0x00000001408AE970
void* sub_00000001408AE9B0(void*);   // 0x00000001408AE9B0
void* sub_00000001408AEB00(void*, int);   // 0x00000001408AEB00
void* sub_00000001408AEB40(void*, void*);   // 0x00000001408AEB40
void* sub_00000001408AEB80(void*);   // 0x00000001408AEB80
void* sub_00000001408AEBB0(void*, void*, void*);   // 0x00000001408AEBB0
void* sub_00000001408AF1E0(void*);   // 0x00000001408AF1E0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* sub_00000001408AF260(void*);   // 0x00000001408AF260
void sub_00000001408AF2F0(Object_1408AF2F0*, void*);   // 0x00000001408AF2F0
void sub_00000001408AF330(void*, UNIT*, unsigned char);   // 0x00000001408AF330
void* sub_00000001408AF540(void*, UNIT*, void*, UNIT*);   // 0x00000001408AF540
void* sub_00000001408AF790(void*, void*, void*, void*, int, unsigned char, unsigned char, void*, void*);   // 0x00000001408AF790
Result_140335510 sub_00000001408B1550(int);   // 0x00000001408B1550
int sub_00000001408B18E0(UNIT*, D2ItemsTxt*, int);   // 0x00000001408B18E0
void* sub_00000001408BF9E0();   // 0x00000001408BF9E0
void* sub_00000001408C17C0(void*, void*, void*, void*);   // 0x00000001408C17C0
void* sub_00000001408C1880(void*, void*);   // 0x00000001408C1880
bool sub_00000001408C1990(void*, void*, void*);   // 0x00000001408C1990
bool sub_00000001408C1AD0(bcErrorRecord*, const char*, ...);   // 0x00000001408C1AD0
void* sub_00000001408C1B90(InventoryGridWidget* pThis, void*, void*);   // 0x00000001408C1B90
void* sub_00000001408C1BD0(void*);   // 0x00000001408C1BD0
void* sub_00000001408C1CE0(void*);   // 0x00000001408C1CE0
void* sub_00000001408C1D00(void*);   // 0x00000001408C1D00
void sub_00000001408C1D40(void*, void*);   // 0x00000001408C1D40
void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0
void* sub_00000001408C1F70(void*, unsigned char);   // 0x00000001408C1F70
void* sub_00000001408C1FD0(void*);   // 0x00000001408C1FD0
void sub_00000001408C2270(void*);   // 0x00000001408C2270
void* sub_00000001408C2580(void*, void*);   // 0x00000001408C2580
bool sub_00000001408C26E0(void*);   // 0x00000001408C26E0
void* sub_00000001408C2700(void*);   // 0x00000001408C2700
void* sub_00000001408C2AB0(void*, void*);   // 0x00000001408C2AB0
void* sub_00000001408C2D60(void*, void*);   // 0x00000001408C2D60
bool sub_00000001408C2D90(void*);   // 0x00000001408C2D90
void* sub_00000001408C2F50(void*, void*, void*);   // 0x00000001408C2F50
void* sub_00000001408C3010(void*, void*);   // 0x00000001408C3010
void* sub_00000001408C30A0(void*, void*);   // 0x00000001408C30A0
void sub_00000001408C30C0(void*);   // 0x00000001408C30C0
void* sub_00000001408C3160(void*, void*);   // 0x00000001408C3160
void sub_00000001408C31C0(void*);   // 0x00000001408C31C0
int sub_00000001408C65E0(Object_1408C65E0*);   // 0x00000001408C65E0
void* sub_00000001408C7B20();   // 0x00000001408C7B20
bool sub_00000001408C80D0(bcErrorRecord*, const char*, const void*);   // 0x00000001408C80D0
void* sub_00000001408C8F90(void*, void*);   // 0x00000001408C8F90
void* sub_00000001408C93E0(void*, void*, void*);   // 0x00000001408C93E0
void* sub_00000001408C9460(void*, void*);   // 0x00000001408C9460
void sub_00000001408C9490(void*, void*, unsigned char);   // 0x00000001408C9490
void* sub_00000001408C9640(void*);   // 0x00000001408C9640
void sub_00000001408C9750(void*);   // 0x00000001408C9750
void* sub_00000001408C97E0(void*, void*);   // 0x00000001408C97E0
void* sub_00000001408C9880(void*);   // 0x00000001408C9880
void* sub_00000001408C9890(void*);   // 0x00000001408C9890
void* sub_00000001408C9C40(void*);   // 0x00000001408C9C40
void* sub_00000001408CA130(void*);   // 0x00000001408CA130
void* sub_00000001408CA1C0(void*);   // 0x00000001408CA1C0
void* sub_00000001408CA410(void*);   // 0x00000001408CA410
void sub_00000001408CA430(void*, void*);   // 0x00000001408CA430
void sub_00000001408CBE10(AdvancedStashSlotWidget* pThis, int);   // 0x00000001408CBE10
void sub_00000001408CC700(void*);   // 0x00000001408CC700
void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
int sub_00000001408DB320(void*, void*);   // 0x00000001408DB320
void sub_00000001408DBC80(ClipViewWidget* pThis);   // 0x00000001408DBC80
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001408DC030(Object_1408DC030*, unsigned char);   // 0x00000001408DC030
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
bool sub_00000001408E0D90(Object_1408E0D90*, int, void*, int);   // 0x00000001408E0D90
void* sub_00000001408F4370(void*);   // 0x00000001408F4370
int sub_00000001408F4A50(void*, int);   // 0x00000001408F4A50
void* sub_00000001408F4AB0(Object_1408F4AB0*);   // 0x00000001408F4AB0
void* sub_00000001408F4AD0(Object_1408F4AD0*);   // 0x00000001408F4AD0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_00000001408F4B10(Object_1408F4B10_1*);   // 0x00000001408F4B10
void sub_00000001408F4B70(void*, void*);   // 0x00000001408F4B70
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C60(void*);   // 0x00000001408F4C60
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
bool sub_00000001408F66D0(bcErrorRecord*, const char*, const void*);   // 0x00000001408F66D0
bool sub_00000001408F6810(bcErrorRecord*, const char*, ...);   // 0x00000001408F6810
void sub_00000001408F6D80(Object_1408F6D80*, Object_1408F6D80_1*);   // 0x00000001408F6D80
void sub_00000001408F6DB0(Object_1408F6DB0*, Object_143F473C0_2);   // 0x00000001408F6DB0
unsigned char sub_0000000140906580(int);   // 0x0000000140906580
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140912AB0(void*, int);   // 0x0000000140912AB0
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
void sub_00000001409236F0(void*, void*);   // 0x00000001409236F0
void* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
bool sub_00000001409395B0(bcErrorRecord*, const char*, ...);   // 0x00000001409395B0
void* sub_0000000140946490(void*);   // 0x0000000140946490
void sub_0000000140948310(void*);   // 0x0000000140948310
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E480(unsigned char, unsigned int);   // 0x000000014095E480
void* sub_000000014095E590(unsigned char, int);   // 0x000000014095E590
void* sub_000000014095E630(void*, unsigned char);   // 0x000000014095E630
void* sub_000000014095E740(unsigned char);   // 0x000000014095E740
bool sub_000000014095E770(Object_14095E770*);   // 0x000000014095E770
void sub_000000014097E250(void*);   // 0x000000014097E250
void* sub_0000000140989FB0(void*);   // 0x0000000140989FB0
void sub_000000014098A9E0(void*);   // 0x000000014098A9E0
void sub_000000014098AA80(void*);   // 0x000000014098AA80
void* sub_0000000140998C60(void*);   // 0x0000000140998C60
void sub_0000000140999340(void*);   // 0x0000000140999340
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D28E0(void*);   // 0x00000001409D28E0
int sub_00000001409D2930(void*);   // 0x00000001409D2930
int sub_00000001409D2980(void*);   // 0x00000001409D2980
int sub_00000001409D29D0(void*);   // 0x00000001409D29D0
int sub_00000001409D2A20(void*);   // 0x00000001409D2A20
int sub_00000001409D2B10(void*);   // 0x00000001409D2B10
int sub_00000001409D2B60(void*);   // 0x00000001409D2B60
int sub_00000001409D2BB0(void*);   // 0x00000001409D2BB0
int sub_00000001409D2C00(void*);   // 0x00000001409D2C00
int sub_00000001409D2C50(void*);   // 0x00000001409D2C50
D2SkillStrc* SKILLS_GetNextSkill(D2SkillStrc*);   // 0x00000001409D4850
void* SKILLS_GetLeftSkillFromSkillList(void*);   // 0x00000001409D48C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4AC0_Forward(UNIT*, int, void*, int);   // 0x00000001409D4AC0
int SKILLS_GetSkillInfo(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
void SKILLS_SetLeftActiveSkill(UNIT*, int, int);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int SKILLS_CheckRequiredSkills(UNIT*, int);   // 0x00000001409D64A0
int SKILLS_CheckRequiredAttributes(UNIT*, int);   // 0x00000001409D6750
int SKILLS_GetClassIdFromSkillId(unsigned char, int);   // 0x00000001409D7680
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void sub_00000001409D77E0(D2SkillStrc*, int);   // 0x00000001409D77E0
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
bool sub_00000001409D8560(void*, void*);   // 0x00000001409D8560
int sub_00000001409D8980(void*, int, unsigned char);   // 0x00000001409D8980
int SKILLS_GetClassSkillId(unsigned char, int, int);   // 0x00000001409DA400
int SKILLS_GetPlayerSkillCount(unsigned char, int);   // 0x00000001409DA550
bool sub_00000001409DC850(int);   // 0x00000001409DC850
bool sub_00000001409E2D30(bcErrorRecord*, const char*, ...);   // 0x00000001409E2D30
bool sub_00000001409F1900(bcErrorRecord*, const char*, ...);   // 0x00000001409F1900
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5900(void*);   // 0x00000001409F5900
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
void sub_00000001409F6330(void*);   // 0x00000001409F6330
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F7610(void*);   // 0x00000001409F7610
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void* UnitGetPlayerDataPtr(UNIT*);   // 0x00000001409FC590
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
void* PlayerGetChronicleData(UNIT*);   // 0x00000001409FD7D0
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_00000001409FF100(void*);   // 0x00000001409FF100
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0
int UNITS_GetInventoryGoldLimit(UNIT*);   // 0x0000000140A000F0
void sub_0000000140A00380(UNIT*);   // 0x0000000140A00380
bool sub_0000000140A111A0(bcErrorRecord*, const char*, ...);   // 0x0000000140A111A0
bool sub_0000000140A28D60(bcErrorRecord*, const char*, const void*);   // 0x0000000140A28D60
bool sub_0000000140A3EEB0(void*, unsigned char);   // 0x0000000140A3EEB0
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
unsigned short ItemGetMagicSuffix(void*, int);   // 0x0000000140A3FCB0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int ITEMS_GetClassOfClassSpecificItem(UNIT*);   // 0x0000000140A41670
int sub_0000000140A41AB0(void*);   // 0x0000000140A41AB0
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
void ITEMS_GetDimensions(void*, void*, void*, const char*, int);   // 0x0000000140A42040
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int ITEMS_CheckIfThrowable(void*);   // 0x0000000140A42290
unsigned char sub_0000000140A42330(unsigned char, unsigned char);   // 0x0000000140A42330
bool sub_0000000140A42380(unsigned char, int);   // 0x0000000140A42380
int sub_0000000140A42560(unsigned char, void*);   // 0x0000000140A42560
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A42910(UNIT*, UNIT*, int, void*, void*, void*, int);   // 0x0000000140A42910
int sub_0000000140A42F90(UNIT*, int);   // 0x0000000140A42F90
int sub_0000000140A43490(void*, void*, void*, int, int);   // 0x0000000140A43490
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int sub_0000000140A45500(UNIT*, UNIT*);   // 0x0000000140A45500
int sub_0000000140A455E0(void*, short, int);   // 0x0000000140A455E0
int ITEMS_CheckIfUseable(UNIT*);   // 0x0000000140A457A0
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int ITEMS_GetAmmoType(UNIT*);   // 0x0000000140A45EE0
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
bool sub_0000000140A465C0(unsigned char, short, unsigned char);   // 0x0000000140A465C0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
bool ITEMS_GetQtyWarnCount(UNIT*);   // 0x0000000140A46FC0
unsigned short ITEMS_GetStrengthBonus(UNIT*);   // 0x0000000140A470B0
unsigned short ITEMS_GetDexBonus(UNIT*);   // 0x0000000140A471C0
int ITEMS_CheckIfSocketable(UNIT*);   // 0x0000000140A47350
int ITEMS_HasDurability(UNIT*);   // 0x0000000140A47440
unsigned char ITEMS_GetMaxSockets(UNIT*);   // 0x0000000140A476E0
int ITEMS_GetSockets(UNIT*);   // 0x0000000140A47920
int sub_0000000140A47F70(UNIT*);   // 0x0000000140A47F70
unsigned char sub_0000000140A47FA0(UNIT*);   // 0x0000000140A47FA0
bool sub_0000000140A48100(UNIT*, int);   // 0x0000000140A48100
unsigned char sub_0000000140A481F0(UNIT*, int, void*);   // 0x0000000140A481F0
bool sub_0000000140A482B0(UNIT*, void*, int);   // 0x0000000140A482B0
int ITEMS_IsMagSetRarUniCrfOrTmp(void*);   // 0x0000000140A48C70
int ITEMS_IsNotQuestItem(UNIT*);   // 0x0000000140A48CF0
int ITEMS_Is1Or2Handed(UNIT*, UNIT*, unsigned char);   // 0x0000000140A48E60
int sub_0000000140A49B70(void*);   // 0x0000000140A49B70
int sub_0000000140A49CD0(void*);   // 0x0000000140A49CD0
int sub_0000000140A49E00(void*);   // 0x0000000140A49E00
int ItemsCanStack(UNIT*, UNIT*);   // 0x0000000140A49F20
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
bool sub_0000000140A4A5C0(void*, int);   // 0x0000000140A4A5C0
int sub_0000000140A4A900(void*, void*, int, int, void*, void*);   // 0x0000000140A4A900
bool sub_0000000140A5EFD0(void*, void*);   // 0x0000000140A5EFD0
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0
bool sub_0000000140A5FE80(unsigned char);   // 0x0000000140A5FE80
void* sub_0000000140A6A060(void*, int);   // 0x0000000140A6A060
int sub_0000000140A6AAC0(void*);   // 0x0000000140A6AAC0
int SharedInventoryGetProxyUnitId(int*);   // 0x0000000140A6ABF0
int sub_0000000140A6AC10(void*);   // 0x0000000140A6AC10
bool sub_0000000140A6AC30(void*);   // 0x0000000140A6AC30
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
int sub_0000000140A6AE60(void*);   // 0x0000000140A6AE60
void* sub_0000000140A6AF80(void*, void*, void*);   // 0x0000000140A6AF80
void* sub_0000000140A6B060(void*, void*);   // 0x0000000140A6B060
void* sub_0000000140A6B120(void*);   // 0x0000000140A6B120
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_GetFreePosition(void*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int INVENTORY_CanItemBePlaced(Object_140A74310*, UNIT*, int, int, int, UNIT**, int*, unsigned char);   // 0x0000000140A6B9B0
int INVENTORY_CanItemsBeExchanged(Object_140A74310*, UNIT*, int, int, int, UNIT**, unsigned char, int);   // 0x0000000140A6BD80
void* sub_0000000140A6C250(void*, int, int, void*, void*, int, unsigned char);   // 0x0000000140A6C250
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(Object_140A6CA10*);   // 0x0000000140A6CA10
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
void Inventory_SetContainer(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
int INVENTORY_PlaceItemInBeltSlot(void*, UNIT*, int);   // 0x0000000140A6DD10
int sub_0000000140A6DDF0(Object_140A74310*, UNIT*, int*, unsigned char);   // 0x0000000140A6DDF0
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
int sub_0000000140A6E330(Object_140A74310*, UNIT*, int);   // 0x0000000140A6E330
int sub_0000000140A6E520(void*, void*, void*, void*, D2ItemCellStrc*, D2ItemCellStrc*);   // 0x0000000140A6E520
int sub_0000000140A6EA40(void*, void*, void*, void*, void*);   // 0x0000000140A6EA40
int INVENTORY_GetEquippedShield(void*, UNIT**);   // 0x0000000140A6F0A0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORY_GetItemCount(D2InventoryStrc*);   // 0x0000000140A6F700
int INVENTORYGetLinkUnitId(D2InventoryStrc*);   // 0x0000000140A70680
int sub_0000000140A70FE0(void*, int, void*, int, int);   // 0x0000000140A70FE0
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, void*, void*);   // 0x0000000140A72100
void sub_0000000140A721C0(void*, D2ItemSpotStrc*, void*);   // 0x0000000140A721C0
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
void* sub_0000000140A72C10(void*, unsigned char, unsigned char, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140A72C10
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void sub_0000000140ADADD0(void*, void*, ...);   // 0x0000000140ADADD0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
void* sub_0000000140B005B0(unsigned char, int, int, int);   // 0x0000000140B005B0
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
unsigned char sub_0000000140B108F0(unsigned char, int);   // 0x0000000140B108F0
void sub_0000000140B10940(unsigned char, int, short*);   // 0x0000000140B10940
void sub_0000000140B109D0(unsigned char, int, int*);   // 0x0000000140B109D0
int WaypointRecordTestFlag(void*, unsigned short);   // 0x0000000140B2B240
void* sub_0000000140B2B440();   // 0x0000000140B2B440
void sub_0000000140B2B4E0(void*);   // 0x0000000140B2B4E0
void sub_0000000140B2B520(unsigned short*, void*);   // 0x0000000140B2B520
int WaypointRecordConvertLevelId(unsigned char, int, unsigned short*);   // 0x0000000140B2B620
int sub_0000000140B2B6B0(unsigned char, unsigned short, Object_140B2B6B0*);   // 0x0000000140B2B6B0
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
float sub_0000000140B2F1E0(void*, unsigned char);   // 0x0000000140B2F1E0
void* sub_0000000140B33A30(void*);   // 0x0000000140B33A30
bool sub_0000000140B33A70(void*);   // 0x0000000140B33A70
void* sub_0000000140B39580(void*);   // 0x0000000140B39580
void* sub_0000000140B395A0(void*);   // 0x0000000140B395A0
int sub_0000000140BC0310(void*, void*, ...);   // 0x0000000140BC0310
bool sub_0000000140BE1470(void*, void*);   // 0x0000000140BE1470
void* sub_0000000140C2DBE0(void*);   // 0x0000000140C2DBE0
void sub_0000000140C2E010(void*);   // 0x0000000140C2E010
void* sub_0000000140C55310(void*, Object_140384120_1*);   // 0x0000000140C55310
bool sub_0000000140C555F0(int);   // 0x0000000140C555F0
bool sub_0000000140C55640(int);   // 0x0000000140C55640
void sub_0000000140C59920(void*, void*);   // 0x0000000140C59920
bool sub_0000000140C59BF0(void*, void*);   // 0x0000000140C59BF0
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* AdvancedStashGetItem(UNIT*, int);   // 0x0000000140C6BA90
bool sub_0000000140C6BB50(void*);   // 0x0000000140C6BB50
bool sub_0000000140C6BFE0(void*);   // 0x0000000140C6BFE0
void* UnitGetAdvancedStashProxy(UNIT*);   // 0x0000000140C6C050
void* UnitGetAdvancedStashPrevSeasonProxy(UNIT*);   // 0x0000000140C6C130
bool sub_0000000140CB94C0(bcErrorRecord*, const char*, ...);   // 0x0000000140CB94C0
void* sub_0000000140D7DF90(void*);   // 0x0000000140D7DF90
void* sub_0000000140D7DFB0(void*);   // 0x0000000140D7DFB0
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
int sub_0000000140F44B20();   // 0x0000000140F44B20
void* sub_0000000140F44C50(unsigned long long, int, int);   // 0x0000000140F44C50
void sub_0000000140F44E70(void*, int, int);   // 0x0000000140F44E70
void sub_0000000140F45540(void*);   // 0x0000000140F45540
bool sub_0000000140F47120(void*, void*, void*);   // 0x0000000140F47120
void* sub_0000000140F49E70(void*, void*);   // 0x0000000140F49E70
bool sub_0000000140F4CCF0(void*, void*);   // 0x0000000140F4CCF0
void* sub_0000000140F4DA10(void*, long long);   // 0x0000000140F4DA10
int sub_0000000140F7B5A0(void*, void*, int, void*);   // 0x0000000140F7B5A0
void* sub_0000000140F7D0D0(void*, void*);   // 0x0000000140F7D0D0
void* String_140488540(void*);   // 0x0000000140F7FF10
float sub_0000000140F824A0(void*);   // 0x0000000140F824A0
String_1400357E0* sub_0000000140F82550(String_1400357E0*, const View_140488DA0*);   // 0x0000000140F82550
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
bool sub_0000000140F9C0B0(bcErrorRecord*, const char*, ...);   // 0x0000000140F9C0B0
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_0000000140FA8FC0(void*, char*);   // 0x0000000140FA8FC0
bool sub_0000000140FA90D0(char*);   // 0x0000000140FA90D0
unsigned char sub_0000000140FAE220(int*, void*);   // 0x0000000140FAE220
void* sub_0000000140FAE4D0(void*);   // 0x0000000140FAE4D0
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void* sub_0000000140FAECC0(void*, void*);   // 0x0000000140FAECC0
int sub_0000000140FAF850(void*, void*);   // 0x0000000140FAF850
void* sub_0000000140FAFD00(void*, void*, void*);   // 0x0000000140FAFD00
int sub_0000000140FB2240(Object_140FB2240*);   // 0x0000000140FB2240
int sub_0000000140FB2290(Object_140FB2290*);   // 0x0000000140FB2290
bool sub_0000000140FB3030(void*);   // 0x0000000140FB3030
void* sub_0000000140FB3720(void*);   // 0x0000000140FB3720
void sub_0000000140FB8DD0(void*, void*);   // 0x0000000140FB8DD0
void* sub_0000000140FBFED0(void*);   // 0x0000000140FBFED0
void* sub_0000000140FC06B0(void*, void*);   // 0x0000000140FC06B0
void DestroyHeld(void*);   // 0x0000000140FC2060
void* sub_0000000140FC3390(Object_140FC3390*);   // 0x0000000140FC3390
void sub_0000000140FC35D0(Object_140FC35D0*, int, int);   // 0x0000000140FC35D0
void sub_0000000140FC3610(Object_140FC3610*, Object_140FC3610_1*);   // 0x0000000140FC3610
void* sub_0000000140FC36C0(Object_140FC36C0*, void*);   // 0x0000000140FC36C0
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
bool sub_0000000140FFCAC0();   // 0x0000000140FFCAC0
void* sub_0000000140FFCC80();   // 0x0000000140FFCC80
bool sub_0000000140FFCDC0(Object_140FFCDC0_1*, Object_140FFCDC0_4*);   // 0x0000000140FFCDC0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
bool sub_00000001410009A0();   // 0x00000001410009A0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
void* sub_000000014102C6F0(void*);   // 0x000000014102C6F0
float sub_00000001410351C0(void*);   // 0x00000001410351C0
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void* sub_0000000141094DD0(Object_141094DD0_1*);   // 0x0000000141094DD0
bool sub_000000014141AB40(bcErrorRecord*, const char*, ...);   // 0x000000014141AB40
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
bool sub_0000000141465F20(void*, void*);   // 0x0000000141465F20
bool sub_00000001414ACE20(void*, void*, void*);   // 0x00000001414ACE20
void* sub_00000001414B8FD0(void*);   // 0x00000001414B8FD0
void* ViewAllocator(void*);   // 0x00000001414BF590
void* sub_00000001414C0AE0(void*, void*, void*);   // 0x00000001414C0AE0
void ViewVector(void*, void*, void*);   // 0x00000001414C1C50
void sub_00000001414C40E0(void*);   // 0x00000001414C40E0
void sub_00000001414D6BB0(void*, void*);   // 0x00000001414D6BB0
void sub_000000014156EA90(void*, void*);   // 0x000000014156EA90
bool sub_0000000141584660(bcErrorRecord*, const char*, ...);   // 0x0000000141584660
bool sub_00000001415847B0(bcErrorRecord*, const char*, void*const&);   // 0x00000001415847B0
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void* sub_000000014158EFD0();   // 0x000000014158EFD0
float GetScale_14019F160();   // 0x000000014158F060
bool sub_000000014158F0F0();   // 0x000000014158F0F0
void* sub_000000014158F130();   // 0x000000014158F130
void* sub_000000014158F190();   // 0x000000014158F190
void sub_000000014158F210();   // 0x000000014158F210
void* sub_000000014158F4B0();   // 0x000000014158F4B0
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0
void* sub_000000014158F810();   // 0x000000014158F810
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_000000014158F900();   // 0x000000014158F900
bool sub_000000014158FA10();   // 0x000000014158FA10
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
void sub_000000014158FC30(void*, void*, unsigned char, unsigned char);   // 0x000000014158FC30
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415907E0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415907E0
void sub_0000000141590B40(void*, void*, void*, int);   // 0x0000000141590B40
void* sub_00000001415969B0(void*);   // 0x00000001415969B0
void* sub_0000000141598490(void*);   // 0x0000000141598490
void* sub_0000000141598790(Object_141598790*, void*);   // 0x0000000141598790
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void* sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
void* sub_000000014159FA30(Object_14159FA30*);   // 0x000000014159FA30
void* sub_00000001415A0060(RecyclingListWidget* pThis, void*, void*);   // 0x00000001415A0060
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void sub_00000001415A0810(Object_1415A0810*);   // 0x00000001415A0810
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
void* sub_00000001415A2DF0(Object_1415A2DF0_1*, Object_1415A2DF0*);   // 0x00000001415A2DF0
void sub_00000001415A32A0(Object_1415A32A0*, void*);   // 0x00000001415A32A0
void sub_00000001415A32F0(void*, void*);   // 0x00000001415A32F0
void* sub_00000001415A4C00(Object_1415A4C00*, void*, void*, void*);   // 0x00000001415A4C00
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0
void* sub_00000001415AC980(void*);   // 0x00000001415AC980
void* Base_14064A530(Widget* pThis, void*, void*);   // 0x00000001415B00B0
float sub_00000001415B0190(void*);   // 0x00000001415B0190
void sub_00000001415B01F0(Widget* pThis);   // 0x00000001415B01F0
void Update_1415B02A0(Widget* pThis);   // 0x00000001415B02A0
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
bool OnMessage(void*, void*);   // 0x00000001415B04B0
void OnOpened(Widget* pThis);   // 0x00000001415B05C0
void OnClosed(Widget* pThis);   // 0x00000001415B0680
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0A30(void*, void*);   // 0x00000001415B0A30
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B0BC0(void*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void* sub_00000001415B0EA0(void*, void*);   // 0x00000001415B0EA0
void sub_00000001415B1220(Object_1415B1220*, void*);   // 0x00000001415B1220
void* sub_00000001415B12B0(Object_1415B12B0_1*);   // 0x00000001415B12B0
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void sub_00000001415B1520(void*, void*, void*);   // 0x00000001415B1520
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
Widget* FindDescendant(Widget*, const char*);   // 0x00000001415B17F0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
bool sub_00000001415B1A20(void*, int);   // 0x00000001415B1A20
void DeleteChildren(Object_1415B1AB0_1*);   // 0x00000001415B1AB0
bool sub_00000001415B3080(bcErrorRecord*, const char*, ...);   // 0x00000001415B3080
void sub_00000001415B4760(void*, void*);   // 0x00000001415B4760
void* sub_00000001415B5BF0(Panel* pThis, void*, void*);   // 0x00000001415B5BF0
float sub_00000001415B5CC0(Panel* pThis);   // 0x00000001415B5CC0
bool sub_00000001415B5DA0(void*);   // 0x00000001415B5DA0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_00000001415B6180(Panel* pThis);   // 0x00000001415B6180
void sub_00000001415B61E0(void*, void*);   // 0x00000001415B61E0
void* sub_00000001415B6640(Object_1415B6640*);   // 0x00000001415B6640
void* sub_00000001415B66B0(void*, void*);   // 0x00000001415B66B0
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880
int sub_00000001415B69A0(void*);   // 0x00000001415B69A0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
bool sub_00000001415B6E30(void*);   // 0x00000001415B6E30
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415B7810(Object_1415B7810*, void*);   // 0x00000001415B7810
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void* sub_00000001415B85C0(void*, void*, void*);   // 0x00000001415B85C0
void* sub_00000001415B87C0(void*);   // 0x00000001415B87C0
void* sub_00000001415B87D0(void*);   // 0x00000001415B87D0
void* sub_00000001415B87E0(void*);   // 0x00000001415B87E0
void sub_00000001415B8980(void*, void*);   // 0x00000001415B8980
void* sub_00000001415B8C40(ProgressBarWidget* pThis);   // 0x00000001415B8C40
void sub_00000001415B8DB0(void*, float);   // 0x00000001415B8DB0
void* sub_00000001415B9AE0(RectangleWidget* pThis, void*, void*);   // 0x00000001415B9AE0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA750(void*, void*);   // 0x00000001415BA750
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
void* sub_00000001415BBFC0(Object_14055F7C0*, void*);   // 0x00000001415BBFC0
float sub_00000001415BC0A0(Object_1415BC0A0*, unsigned char);   // 0x00000001415BC0A0
void* sub_00000001415C2970(void*, void*);   // 0x00000001415C2970
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220
void sub_00000001415CD9E0(D2UIManagerStrc*, D2UIWidgetStrc*);   // 0x00000001415CD9E0
void sub_00000001415CDAF0(void*, int);   // 0x00000001415CDAF0
void sub_00000001415CDD70(void*, void*);   // 0x00000001415CDD70
void sub_00000001415D8460(void*, void*);   // 0x00000001415D8460
void* sub_00000001415D84B0(Object_1415D84B0_1*, void*);   // 0x00000001415D84B0
void* sub_00000001415D8780(void*, void*, void*);   // 0x00000001415D8780
void sub_00000001415D8BF0(void*);   // 0x00000001415D8BF0
void sub_00000001415D8E20(void*);   // 0x00000001415D8E20
void* sub_00000001415D9970(ButtonWidget* pThis, void*, void*);   // 0x00000001415D9970
void sub_00000001415D9E10(ButtonWidget* pThis);   // 0x00000001415D9E10
void sub_00000001415DA280(ButtonWidget* pThis);   // 0x00000001415DA280
void* sub_00000001415DA730(ButtonWidget* pThis);   // 0x00000001415DA730
void sub_00000001415DA800(ButtonWidget* pThis, void*);   // 0x00000001415DA800
void sub_00000001415DA900(ButtonWidget* pThis);   // 0x00000001415DA900
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415DAC90(Object_1415DAC90*);   // 0x00000001415DAC90
void sub_00000001415DAE80(void*, void*);   // 0x00000001415DAE80
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, void*, void*);   // 0x00000001415DAFF0
void sub_00000001415DB1B0(void*);   // 0x00000001415DB1B0
void sub_00000001415DD9B0(Object_1415DD9B0*, int);   // 0x00000001415DD9B0
void sub_00000001415DE3C0(Handler_1406013D0*, int, const StringView_1406013D0*);   // 0x00000001415DE3C0
void sub_00000001415DE440(Handler_1406014D0*, int, const StringView_1406014D0*);   // 0x00000001415DE440
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_00000001415DE740(void*, int);   // 0x00000001415DE740
void sub_00000001415DE7E0(void*, int);   // 0x00000001415DE7E0
void sub_00000001415DE930(Object_1415DE930_1*, int, void*);   // 0x00000001415DE930
void* Object_1415E8B70(FocusableWidget* pThis, void*, void*);   // 0x00000001415E6490
float sub_00000001415E6640(void*);   // 0x00000001415E6640
void sub_00000001415E6740(FocusableWidget* pThis, void*);   // 0x00000001415E6740
void sub_00000001415E69A0(FocusableWidget* pThis);   // 0x00000001415E69A0
void sub_00000001415E70C0(FocusableWidget* pThis, int);   // 0x00000001415E70C0
void sub_00000001415E71A0(FocusableWidget* pThis);   // 0x00000001415E71A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_00000001415E7380(void*);   // 0x00000001415E7380
unsigned char sub_00000001415E73B0(FocusableWidget* pThis, void*);   // 0x00000001415E73B0
void sub_00000001415E7760(Object_1415E7760*, void*);   // 0x00000001415E7760
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530
void sub_00000001415EB890(Object_1415EB890*, int);   // 0x00000001415EB890
void sub_00000001415EB980(void*, int, void*);   // 0x00000001415EB980
void* sub_00000001415EB9F0(void*, int, void*);   // 0x00000001415EB9F0
void sub_00000001415EBAC0(void*, int, unsigned char);   // 0x00000001415EBAC0
void sub_00000001415EBBA0(Object_1415EBBA0*, int, float);   // 0x00000001415EBBA0
void* sub_00000001415EBC50(void*, int);   // 0x00000001415EBC50
void* sub_00000001415EE370(void*, void*, void*);   // 0x00000001415EE370
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
void* sub_00000001415EF2D0(void*);   // 0x00000001415EF2D0
void sub_00000001415F1B70(Modal* pThis, void*);   // 0x00000001415F1B70
void sub_00000001415F20C0(Modal* pThis);   // 0x00000001415F20C0
void sub_00000001415F2180(Modal* pThis);   // 0x00000001415F2180
void sub_00000001415F27A0(unsigned char, void*, Object_1415F27A0_2*);   // 0x00000001415F27A0
void* sub_00000001415F28C0(void*, Object_1415F28C0_1*);   // 0x00000001415F28C0
void* sub_00000001415F49C0(void*);   // 0x00000001415F49C0
void sub_00000001415F6180(void*, void*);   // 0x00000001415F6180
void sub_00000001415F6FC0(Object_1415F6FC0*);   // 0x00000001415F6FC0
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void* sub_00000001415FD020(Object_1415FD020*, void*);   // 0x00000001415FD020
void sub_00000001415FD260(void*, unsigned char);   // 0x00000001415FD260
void sub_00000001415FE640(void*, void*);   // 0x00000001415FE640
void sub_00000001415FE740(void*, unsigned char);   // 0x00000001415FE740
void sub_00000001415FF7E0(Object_1415FF7E0*, int);   // 0x00000001415FF7E0
void sub_00000001415FF800(Object_1415FF800*, int);   // 0x00000001415FF800
void* sub_0000000141600200(void*);   // 0x0000000141600200
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40
void* sub_0000000141602420(Object_141602420*);   // 0x0000000141602420
float sub_0000000141602440(Object_141602440*);   // 0x0000000141602440
void* sub_0000000141602490(Object_141602490*, void*);   // 0x0000000141602490
void sub_00000001416024E0(Object_1416024E0*, unsigned char);   // 0x00000001416024E0
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_00000001416039B0(void*, unsigned char);   // 0x00000001416039B0
void sub_0000000141603AA0(Object_141603AA0*, Object_141603AA0_1*);   // 0x0000000141603AA0
void sub_0000000141603AD0(void*, unsigned char);   // 0x0000000141603AD0
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
void sub_0000000141603BB0(void*, void*, void*);   // 0x0000000141603BB0
void* sub_0000000141603D20(Object_141603D20*, void*);   // 0x0000000141603D20
void* sub_0000000141603D60(Object_141603D60*);   // 0x0000000141603D60
void* sub_000000014160FC60(void*, void*);   // 0x000000014160FC60
void* sub_0000000141610730(void*);   // 0x0000000141610730
int sub_0000000141610ED0(void*, void*, void*, int, int, int);   // 0x0000000141610ED0
void* sub_00000001416144C0(ListItemWidget* pThis, void*, void*);   // 0x00000001416144C0
float sub_0000000141614670(ListItemWidget* pThis);   // 0x0000000141614670
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
void* sub_0000000141614940(Object_141614940*, void*);   // 0x0000000141614940
void sub_0000000141614FA0(ScrollViewWidget* pThis);   // 0x0000000141614FA0
void sub_00000001416150B0(ScrollViewWidget* pThis);   // 0x00000001416150B0
void sub_00000001416172B0(void*, float, unsigned char);   // 0x00000001416172B0
bool sub_0000000141617480(Object_141618470*, Object_141617480*);   // 0x0000000141617480
void sub_0000000141618520(Object_141618520*, void*);   // 0x0000000141618520
bool sub_0000000141618E50(void*);   // 0x0000000141618E50
void sub_0000000141618E90(Widget*, unsigned char);   // 0x0000000141618E90
void sub_0000000141618FE0(Object_141618FE0*);   // 0x0000000141618FE0
void* sub_0000000141619E20(void*, void*, void*);   // 0x0000000141619E20
void sub_000000014161A390(Object_14161A390*, float);   // 0x000000014161A390
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void sub_000000014161B440(Object_14161BE80_1*, Object_140384120_1*);   // 0x000000014161B440
void sub_000000014161B520(void*, void*);   // 0x000000014161B520
void sub_000000014161B5B0(Object_14161B5B0*, Object_140384120_1*);   // 0x000000014161B5B0
void sub_000000014161B680(void*);   // 0x000000014161B680
void sub_000000014161B770(void*, Object_140384160);   // 0x000000014161B770
void* sub_000000014161BE80(Object_14161BE80_1*, void*);   // 0x000000014161BE80
void sub_000000014161E570(Object_14161E570*, int);   // 0x000000014161E570
void* sub_000000014162A850(void*, void*, void*);   // 0x000000014162A850
void sub_000000014162E310(Object_14162E310*, float);   // 0x000000014162E310
void sub_0000000141632370(ConfirmationModal* pThis, void*);   // 0x0000000141632370
void sub_0000000141633360(void*, void*);   // 0x0000000141633360
void* Object_141633AC0(ConfirmationModal* pThis, void*, void*);   // 0x00000001416335E0
void* sub_0000000141633680(void*, void*);   // 0x0000000141633680
void sub_0000000141633890(void*);   // 0x0000000141633890
void* sub_0000000141633C00(void*);   // 0x0000000141633C00
void* sub_0000000141635520(void*, void*);   // 0x0000000141635520
void* sub_0000000141635E90(void*);   // 0x0000000141635E90
void sub_00000001416846F0(ListItemWidget* pThis, void*);   // 0x00000001416846F0
void sub_0000000141684C00(ListItemWidget* pThis);   // 0x0000000141684C00
void sub_0000000141684CD0(ListItemWidget* pThis);   // 0x0000000141684CD0
void sub_0000000141685210(RecyclingListWidget* pThis);   // 0x0000000141685210
bool sub_0000000141686FC0(RecyclingListWidget* pThis, float);   // 0x0000000141686FC0
void sub_0000000141687270(Object_141687270*);   // 0x0000000141687270
int sub_00000001416872D0(void*, int, unsigned char, int);   // 0x00000001416872D0
void sub_00000001416876B0(Object_1416876B0*);   // 0x00000001416876B0
void sub_0000000141687750(void*, void*);   // 0x0000000141687750
void sub_0000000141687830(RecyclingListWidget* pThis, Object_141687830_1*);   // 0x0000000141687830
void* sub_0000000141687A80(LootFilterRuleDetailsRecyclingList* pThis, Object_141687A80_1*, int);   // 0x0000000141687A80
void sub_0000000141688C40(RecyclingListWidget* pThis, int);   // 0x0000000141688C40
int sub_00000001416891F0(Object_1416891F0*);   // 0x00000001416891F0
void* sub_0000000141689760(void*, int);   // 0x0000000141689760
void* sub_000000014168BDA0(void*);   // 0x000000014168BDA0
void* sub_000000014168BE20(void*, void*);   // 0x000000014168BE20
void* sub_000000014168C120(void*);   // 0x000000014168C120
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_000000014168CFE0(void*, void*, void*, unsigned char, void*, unsigned char);   // 0x000000014168CFE0
void* sub_000000014168DF20(void*, void*, void*);   // 0x000000014168DF20
bool sub_000000014168EBE0(bcErrorRecord*, const char*, ...);   // 0x000000014168EBE0
void* sub_000000014168F890(void*, void*);   // 0x000000014168F890
void* sub_0000000141690190(void*, void*);   // 0x0000000141690190
void sub_0000000141692740(void*, void*, void*);   // 0x0000000141692740
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0
void sub_0000000141698040(void*, int);   // 0x0000000141698040
void* sub_000000014169D2C0(void*);   // 0x000000014169D2C0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
bool sub_00000001416A17F0(void*);   // 0x00000001416A17F0
void* sub_00000001416A3630(void*);   // 0x00000001416A3630
void* sub_00000001416AC3C0(void*);   // 0x00000001416AC3C0
void sub_00000001416ACB40(void*, int);   // 0x00000001416ACB40
void* sub_00000001416AE100(ThreeStateButtonWidget* pThis, void*, void*);   // 0x00000001416AE100
void sub_00000001416AF490(void*, int, unsigned char);   // 0x00000001416AF490
void sub_00000001416AF620(void*);   // 0x00000001416AF620
void* sub_00000001416B0720(void*);   // 0x00000001416B0720
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void sub_00000001416B4AB0(Object_1416B4AB0*, void*);   // 0x00000001416B4AB0
void sub_00000001416B4BF0(void*, void*);   // 0x00000001416B4BF0
int sub_00000001416B4C50(void*, void*);   // 0x00000001416B4C50
void sub_00000001416B72A0(Object_1416B72A0*, unsigned char);   // 0x00000001416B72A0
void* sub_00000001416C6200(void*);   // 0x00000001416C6200
int sub_00000001416CC840();   // 0x00000001416CC840
int sub_00000001416CC960();   // 0x00000001416CC960
bool sub_00000001416CEF50(void*, void*, void*);   // 0x00000001416CEF50
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70
int sub_00000001416D3B80(void*, void*);   // 0x00000001416D3B80
unsigned char sub_00000001416D3C60(void*);   // 0x00000001416D3C60
Object_143ED3260 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
void* sub_0000000141973410(void*);   // 0x0000000141973410
unsigned char sub_0000000141979DA0(int, int);   // 0x0000000141979DA0
bool sub_000000014197B9F0();   // 0x000000014197B9F0
void* sub_0000000141980B90(void*, void*);   // 0x0000000141980B90
void* sub_000000014199B5A0(void*);   // 0x000000014199B5A0
void sub_00000001419A4210(void*);   // 0x00000001419A4210
bool sub_00000001419A4430(void*, void*);   // 0x00000001419A4430
void* sub_00000001419A7B70(void*, void*);   // 0x00000001419A7B70
void* sub_00000001419A7BE0(void*, void*, void*);   // 0x00000001419A7BE0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
bool sub_00000001419FC520(int);   // 0x00000001419FC520
void* sub_0000000142A29D10(Object_142A2A260*, void**);   // 0x0000000142A29D10
void* sub_0000000142A2B4C0(void*, void*, unsigned char);   // 0x0000000142A2B4C0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A48110(void*, int);   // 0x0000000142A48110
void* sub_0000000142A481A0(void*);   // 0x0000000142A481A0
void* sub_0000000142A48200(void*, void*);   // 0x0000000142A48200
void sub_0000000142A48330(void*);   // 0x0000000142A48330
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
void sub_0000000142A48630(void*, int);   // 0x0000000142A48630
void sub_0000000142A48660(void*);   // 0x0000000142A48660
void sub_0000000142A4D940(int);   // 0x0000000142A4D940
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142B82120(void*);   // 0x0000000142B82120
bool sub_0000000142B82140(void*);   // 0x0000000142B82140
void sub_0000000142E71080(void*, void*);   // 0x0000000142E71080
void* sub_0000000142E71420(Object_142E71420*);   // 0x0000000142E71420
void* sub_0000000142E71480(Object_142E71480_1*, Object_142E71480*, void*);   // 0x0000000142E71480
void* sub_0000000142EED110(void*);   // 0x0000000142EED110
bool sub_0000000142F08310(bcErrorRecord*, const char*, ...);   // 0x0000000142F08310
void sub_0000000142F40C50(void*);   // 0x0000000142F40C50
void sub_0000000142F40CE0(void*);   // 0x0000000142F40CE0
void sub_0000000142F43EA0(void*);   // 0x0000000142F43EA0
void sub_0000000142F43F00(void*);   // 0x0000000142F43F00
void* sub_0000000142F51970(void*);   // 0x0000000142F51970
void* sub_0000000142F519F0(void*);   // 0x0000000142F519F0
void* sub_0000000142F55D20(void*);   // 0x0000000142F55D20
void* sub_0000000142F55DD0(void*);   // 0x0000000142F55DD0
void* sub_0000000142F55EC0(void*, void*);   // 0x0000000142F55EC0
void* sub_0000000142F56340(Object_142F373D0_1*, void*, void*);   // 0x0000000142F56340
void* sub_0000000142F56560(Object_142F373D0_1*, void*, void*);   // 0x0000000142F56560
void* sub_0000000142FC7A70(void*, void*, void*);   // 0x0000000142FC7A70
bool sub_0000000143013CC0(bcErrorRecord*, const char*);   // 0x0000000143013CC0
void* sub_00000001430C33D0(void*, void*);   // 0x00000001430C33D0
void* sub_00000001433C9090(Object_1433C9090*, void*);   // 0x00000001433C9090
void* sub_00000001434E50E0(void*);   // 0x00000001434E50E0
void* sub_00000001434E59C0(void*);   // 0x00000001434E59C0
void* sub_0000000143500820(void*);   // 0x0000000143500820
void sub_0000000143500840(void*);   // 0x0000000143500840
void* sub_00000001435008D0(void*);   // 0x00000001435008D0
bool sub_000000014358CAB0(long long, long long);   // 0x000000014358CAB0
void* sub_00000001436E8960();   // 0x00000001436E8960
float sub_00000001436ED800(void*);   // 0x00000001436ED800
float sub_00000001436ED830(void*);   // 0x00000001436ED830
void* OsGetMainWindow();   // 0x00000001436F0730
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
int sub_00000001436F0DE0(int);   // 0x00000001436F0DE0
int sub_0000000143701630();   // 0x0000000143701630
void* OsGetTimeStr(void*, void*, void*, void*);   // 0x0000000143701850
int sub_000000014370A5D0();   // 0x000000014370A5D0
void* sub_00000001437122E0();   // 0x00000001437122E0
int OsClipboardPutString(void*);   // 0x0000000143712550
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
String_140335390 sub_000000014376FAD0(unsigned long long);   // 0x000000014376FAD0
int bcStrCmp(void*, void*);   // 0x00000001437763E0
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0
void* sub_00000001437777D0(void*, void*, unsigned short);   // 0x00000001437777D0
void* _bcEnumToDebugString(void*, void*, void*, void*);   // 0x0000000143777F70
bool _bcCallHandleError(bcErrorRecord*, const bcErrorDetail*);   // 0x0000000143780BC0
int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, unsigned long long, int);   // 0x0000000143798610
void* sub_000000014379ECC0(void*, void*, int, int, int, int);   // 0x000000014379ECC0
unsigned long long sub_00000001437A6CA0(void*, unsigned long long, unsigned long long);   // 0x00000001437A6CA0
void bcGetPowerStatus(Object_1437C2130_1*);   // 0x00000001437C2130
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001437D56A0(unsigned long long);   // 0x00000001437D56A0
void sub_00000001437D57B0(void*, void*);   // 0x00000001437D57B0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
namespace tracy { ProfilerBuffer* GetToken(); }   // 0x00000001439DAAC0
namespace tracy { ProfilerContext* GetProfiler(); }   // 0x00000001439DAAE0
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
bool sub_0000000143C52EB0(void*);   // 0x0000000143C52EB0
unsigned char sub_0000000143C53030(void*, Object_143C53030_2*);   // 0x0000000143C53030
void* sub_0000000143C53690(void*);   // 0x0000000143C53690
bool sub_0000000143C5C640();   // 0x0000000143C5C640
bool sub_0000000143C5C770();   // 0x0000000143C5C770
void sub_0000000143C5CB40(void*, void*);   // 0x0000000143C5CB40
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0
void sub_0000000143C5CC00(void*, void*, void*);   // 0x0000000143C5CC00
void sub_0000000143C5CC50(void*, void*);   // 0x0000000143C5CC50
void* sub_0000000143C5CEE0(void*);   // 0x0000000143C5CEE0
bool sub_0000000143C5DA40();   // 0x0000000143C5DA40
void sub_0000000143C5DA80(void*, void*, void*, void*, void*, int);   // 0x0000000143C5DA80
bool sub_0000000143C63550(int*);   // 0x0000000143C63550
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
bool sub_0000000143C65B50();   // 0x0000000143C65B50
bool sub_0000000143C65C10(int, int*, void**);   // 0x0000000143C65C10
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800
void* sub_0000000143C699B0(void*);   // 0x0000000143C699B0
void sub_0000000143C7BE80(void*);   // 0x0000000143C7BE80
void* sub_0000000143C7D7D0(void*);   // 0x0000000143C7D7D0
void sub_0000000143C89C20(void*);   // 0x0000000143C89C20
unsigned short sub_0000000143C972F0(void*, void*);   // 0x0000000143C972F0
void* sub_0000000143C9A5B0(void*);   // 0x0000000143C9A5B0
bool sub_0000000143CA7020(void*, void*);   // 0x0000000143CA7020
bool sub_0000000143CCFAD0(bcErrorRecord*, const char*);   // 0x0000000143CCFAD0
void* sub_0000000143CD6CF0(void*, void*);   // 0x0000000143CD6CF0
bool sub_0000000143D0D780(void*);   // 0x0000000143D0D780
void* sub_0000000143D3DD70(Object_143D3DD70*);   // 0x0000000143D3DD70
void* sub_0000000143D4E3B0(void*);   // 0x0000000143D4E3B0
void sub_0000000143E35C50();   // 0x0000000143E35C50
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60
void sub_0000000143ECC9C0(Object_143ECD570*);   // 0x0000000143ECC9C0
void* sub_0000000143ECF230(void*, void*, void*, void*);   // 0x0000000143ECF230
void* sub_0000000143ECF380(void*);   // 0x0000000143ECF380
void* sub_0000000143ECF480(void*);   // 0x0000000143ECF480
void* sub_0000000143ECF590(void*);   // 0x0000000143ECF590
void* sub_0000000143ECF5C0(int);   // 0x0000000143ECF5C0
void* sub_0000000143ECF660(void*);   // 0x0000000143ECF660
void* sub_0000000143ECF680(void*);   // 0x0000000143ECF680
void* sub_0000000143ECF6A0(void*);   // 0x0000000143ECF6A0
void* sub_0000000143ECFC30(void*);   // 0x0000000143ECFC30
void* sub_0000000143ECFC80(void*);   // 0x0000000143ECFC80
void sub_0000000143ED0070(void*);   // 0x0000000143ED0070
void sub_0000000143ED0090(void*);   // 0x0000000143ED0090
bool sub_0000000143ED01D0(void*, void*);   // 0x0000000143ED01D0
void* sub_0000000143ED0270(void*);   // 0x0000000143ED0270
void* sub_0000000143ED0E90(void*, void*);   // 0x0000000143ED0E90
void* sub_0000000143ED1060(void*, void*, void*);   // 0x0000000143ED1060
bool sub_0000000143ED5B80(PartyPanel* pThis);   // 0x0000000143ED5B80
void* sub_0000000143ED82B0(void*, void*, void*, void*);   // 0x0000000143ED82B0
void* sub_0000000143ED83F0(void*, void*);   // 0x0000000143ED83F0
void* sub_0000000143ED8410(void*, void*, void*);   // 0x0000000143ED8410
void sub_0000000143ED8540(void*, void*, ...);   // 0x0000000143ED8540
void* sub_0000000143ED88D0(void*);   // 0x0000000143ED88D0
void* sub_0000000143ED88F0(void*);   // 0x0000000143ED88F0
void* sub_0000000143ED8AE0(void*, void*, void*, void*);   // 0x0000000143ED8AE0
void* sub_0000000143ED8B70(void*);   // 0x0000000143ED8B70
void sub_0000000143ED8EB0(void*);   // 0x0000000143ED8EB0
void* sub_0000000143ED8F80(void*, void*);   // 0x0000000143ED8F80
void* sub_0000000143ED9580(void*, void*);   // 0x0000000143ED9580
bool sub_0000000143ED95B0(void*);   // 0x0000000143ED95B0
void* sub_0000000143ED9730(void*, void*, void*);   // 0x0000000143ED9730
void* sub_0000000143ED97F0(void*, void*);   // 0x0000000143ED97F0
void sub_0000000143ED9880(void*);   // 0x0000000143ED9880
void* sub_0000000143ED9920(void*, void*);   // 0x0000000143ED9920
void* sub_0000000143ED9980(void*, void*);   // 0x0000000143ED9980
void sub_0000000143ED9B00(void*, void*);   // 0x0000000143ED9B00
void* sub_0000000143EDA0A0(void*);   // 0x0000000143EDA0A0
int sub_0000000143EDBDF0(void*, void*);   // 0x0000000143EDBDF0
void* sub_0000000143EDBE10(void*, void*, void*);   // 0x0000000143EDBE10
void sub_0000000143EDBED0(void*, void*);   // 0x0000000143EDBED0
void sub_0000000143EDC100(void*);   // 0x0000000143EDC100
void* sub_0000000143EDFED0(void*, void*);   // 0x0000000143EDFED0
void* sub_0000000143EE0410(void*, unsigned char);   // 0x0000000143EE0410
void* sub_0000000143EE0510(void*, unsigned char);   // 0x0000000143EE0510
void* sub_0000000143EE0620(void*, Value_143EDE1C0);   // 0x0000000143EE0620
void* sub_0000000143EE0730(void*, unsigned char);   // 0x0000000143EE0730
bool sub_0000000143EE0930(void*, void*);   // 0x0000000143EE0930
void* sub_0000000143EE0980(OptionsPanel* pThis, void*);   // 0x0000000143EE0980
void* sub_0000000143EE0A60(void*);   // 0x0000000143EE0A60
void* sub_0000000143EE1400(void*, void*);   // 0x0000000143EE1400
void* sub_0000000143EE1440(void*, void*);   // 0x0000000143EE1440
void* sub_0000000143EE1480(void*);   // 0x0000000143EE1480
void* sub_0000000143EE1D00(void*, void*, void*);   // 0x0000000143EE1D00
void* sub_0000000143EE1D70(void*, void*, void*);   // 0x0000000143EE1D70
void* sub_0000000143EE1DE0(void*);   // 0x0000000143EE1DE0
void** sub_0000000143EE1E00(void*);   // 0x0000000143EE1E00
void* sub_0000000143EE1F60(void*, void*);   // 0x0000000143EE1F60
void* sub_0000000143EE1F90(void*, void*);   // 0x0000000143EE1F90
void* sub_0000000143EE29F0(void*);   // 0x0000000143EE29F0
void* sub_0000000143EE2B60(void*);   // 0x0000000143EE2B60
void sub_0000000143EE2F20(void*);   // 0x0000000143EE2F20
void sub_0000000143EE3050(void*);   // 0x0000000143EE3050
void* sub_0000000143EE3130(void*, void*);   // 0x0000000143EE3130
void* sub_0000000143EE31F0(void*, void*);   // 0x0000000143EE31F0
bool sub_0000000143EE3250(void*, void*);   // 0x0000000143EE3250
void* sub_0000000143EE32A0(void*, void*);   // 0x0000000143EE32A0
void* sub_0000000143EE3440(void*);   // 0x0000000143EE3440
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
void* sub_0000000143EE34D0(void*);   // 0x0000000143EE34D0
void sub_0000000143EE41B0(void*, void*);   // 0x0000000143EE41B0
void sub_0000000143EE45D0(void*, void*);   // 0x0000000143EE45D0
bool sub_0000000143EE4AF0(void*);   // 0x0000000143EE4AF0
int sub_0000000143EE4CB0(void*);   // 0x0000000143EE4CB0
bool sub_0000000143EE4EE0(void*);   // 0x0000000143EE4EE0
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5990(void*, void*);   // 0x0000000143EE5990
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00
void* sub_0000000143EE5A30(void*, void*, void*);   // 0x0000000143EE5A30
void* sub_0000000143EE5B90(void*);   // 0x0000000143EE5B90
void sub_0000000143EE6170(void*, void*);   // 0x0000000143EE6170
void sub_0000000143EE6690(Object_14038FF10*);   // 0x0000000143EE6690
void sub_0000000143EE6800(void*, unsigned char);   // 0x0000000143EE6800
void sub_0000000143EE73C0(SettingsPanel* pThis, unsigned char);   // 0x0000000143EE73C0
bool sub_0000000143EE80C0(bcErrorRecord*, const char*, const void*);   // 0x0000000143EE80C0
void* sub_0000000143EE8210(SettingsPanel* pThis, void*);   // 0x0000000143EE8210
void* sub_0000000143EE8250(void*);   // 0x0000000143EE8250
void* sub_0000000143EE8660(void*);   // 0x0000000143EE8660
void* sub_0000000143EE8670(void*);   // 0x0000000143EE8670
void* sub_0000000143EE9E20(ChronicleBaseListPanel* pThis, void*);   // 0x0000000143EE9E20
void* sub_0000000143EE9EC0(ChronicleBaseListPanel* pThis, void*);   // 0x0000000143EE9EC0
void* sub_0000000143EEA9F0(void*, void*);   // 0x0000000143EEA9F0
void* sub_0000000143EEAB00(void*, void*);   // 0x0000000143EEAB00
void* sub_0000000143EEAC10(void*, void*);   // 0x0000000143EEAC10
void* sub_0000000143EEAD40(void*, void*, void*);   // 0x0000000143EEAD40
void* sub_0000000143EEAF10(void*);   // 0x0000000143EEAF10
void* sub_0000000143EEB4D0(ChronicleBaseListPanel* pThis, void*);   // 0x0000000143EEB4D0
void* sub_0000000143EEB510(void*, void*);   // 0x0000000143EEB510
void* sub_0000000143EEB550(void*);   // 0x0000000143EEB550
void* sub_0000000143EEB580(void*);   // 0x0000000143EEB580
void* sub_0000000143EEB5B0(void*);   // 0x0000000143EEB5B0
void* sub_0000000143EEB5E0(void*);   // 0x0000000143EEB5E0
void sub_0000000143EEBA10(void*, void*, void*, unsigned char);   // 0x0000000143EEBA10
void* sub_0000000143EEBDE0(void*);   // 0x0000000143EEBDE0
void* sub_0000000143EEBFE0(void*, void*);   // 0x0000000143EEBFE0
void sub_0000000143EEC070(void*, void*, void*);   // 0x0000000143EEC070
void sub_0000000143EEC3E0(void*, void*);   // 0x0000000143EEC3E0
void sub_0000000143EEC440(void*, void*);   // 0x0000000143EEC440
void sub_0000000143EEC470(void*, void*);   // 0x0000000143EEC470
void sub_0000000143EEC680(void*, void*);   // 0x0000000143EEC680
void* sub_0000000143EEC940(void*);   // 0x0000000143EEC940
void* sub_0000000143EEC980(void*);   // 0x0000000143EEC980
void sub_0000000143EEC9C0(void*);   // 0x0000000143EEC9C0
void* sub_0000000143EECA90(void*);   // 0x0000000143EECA90
void* sub_0000000143EECB40(void*);   // 0x0000000143EECB40
void sub_0000000143EED290(void*);   // 0x0000000143EED290
void sub_0000000143EED2D0(void*);   // 0x0000000143EED2D0
void sub_0000000143EED2F0(void*);   // 0x0000000143EED2F0
float sub_0000000143EED310(void*);   // 0x0000000143EED310
float sub_0000000143EED340(void*);   // 0x0000000143EED340
bool sub_0000000143EED480(void*, void*);   // 0x0000000143EED480
void* sub_0000000143EED5B0(void*, void*);   // 0x0000000143EED5B0
void* sub_0000000143EED620(void*);   // 0x0000000143EED620
void sub_0000000143EEDFC0(void*, int);   // 0x0000000143EEDFC0
bool sub_0000000143EEE4E0(void*);   // 0x0000000143EEE4E0
void sub_0000000143EEE920(void*);   // 0x0000000143EEE920
void sub_0000000143EEED30(void*);   // 0x0000000143EEED30
void sub_0000000143EEEE40(void*, void*);   // 0x0000000143EEEE40
void* sub_0000000143EEF1A0(void*, void*);   // 0x0000000143EEF1A0
void* sub_0000000143EEF210(void*, void*, void*);   // 0x0000000143EEF210
void* sub_0000000143EEF8E0(void*);   // 0x0000000143EEF8E0
void* sub_0000000143EF0D20(ChronicleRewardsPanel* pThis, void*);   // 0x0000000143EF0D20
void* sub_0000000143EF25E0(void*, void*, void*);   // 0x0000000143EF25E0
void* sub_0000000143EF2660(void*, void*);   // 0x0000000143EF2660
void* sub_0000000143EF26E0(Widget* pThis, void*);   // 0x0000000143EF26E0
void sub_0000000143EF31B0(void*);   // 0x0000000143EF31B0
void* sub_0000000143EF37E0(void*, void*);   // 0x0000000143EF37E0
void* sub_0000000143EF3960(void*, void*, void*, void*);   // 0x0000000143EF3960
void* sub_0000000143EF3CF0(void*, void*, void*);   // 0x0000000143EF3CF0
void* sub_0000000143EF44D0(void*, void*);   // 0x0000000143EF44D0
void* sub_0000000143EF6AA0(void*, Object_143EF4AE0_2, Object_143EF4AE0_2, void*);   // 0x0000000143EF6AA0
void* sub_0000000143EF6B70(void*, void*, void*);   // 0x0000000143EF6B70
void* sub_0000000143EF6BC0(void*, void*);   // 0x0000000143EF6BC0
void sub_0000000143EF7540(void*, unsigned char);   // 0x0000000143EF7540
void* sub_0000000143EF8CB0(void*, Object_143EF7690_2, Object_143EF7690_2, void*);   // 0x0000000143EF8CB0
void sub_0000000143EF8E60(void*, void*);   // 0x0000000143EF8E60
void* sub_0000000143EF9030(void*);   // 0x0000000143EF9030
void sub_0000000143EF91D0(void*);   // 0x0000000143EF91D0
void* sub_0000000143EF9260(void*, void*);   // 0x0000000143EF9260
void* sub_0000000143EF92D0(void*, void*);   // 0x0000000143EF92D0
void sub_0000000143EF9A90(void*);   // 0x0000000143EF9A90
void* sub_0000000143EF9C20(void*);   // 0x0000000143EF9C20
void* sub_0000000143EFB0E0(void*, void*, void*);   // 0x0000000143EFB0E0
void* sub_0000000143EFB170(void*, void*);   // 0x0000000143EFB170
void* sub_0000000143EFB240(void*, void*);   // 0x0000000143EFB240
void* sub_0000000143EFB2B0(void*, void*, void*);   // 0x0000000143EFB2B0
void* sub_0000000143EFB9D0(void*);   // 0x0000000143EFB9D0
void* sub_0000000143EFBAC0(void*, void*, void*);   // 0x0000000143EFBAC0
void* sub_0000000143EFBDA0(void*, void*, void*, void*);   // 0x0000000143EFBDA0
void* sub_0000000143EFCCD0(void*, void*);   // 0x0000000143EFCCD0
bool sub_0000000143EFCEE0(void*);   // 0x0000000143EFCEE0
void* sub_0000000143EFD070(void*, void*, void*);   // 0x0000000143EFD070
void* sub_0000000143EFD130(void*, void*);   // 0x0000000143EFD130
void sub_0000000143EFD1C0(void*);   // 0x0000000143EFD1C0
void* sub_0000000143EFD260(void*, void*);   // 0x0000000143EFD260
void* sub_0000000143F03E50(void*, unsigned char);   // 0x0000000143F03E50
void* sub_0000000143F03F50(void*, unsigned char);   // 0x0000000143F03F50
void* sub_0000000143F03FB0(void*, void*);   // 0x0000000143F03FB0
void* sub_0000000143F04720(void*);   // 0x0000000143F04720
void sub_0000000143F04C00(void*, void*, void*, void*);   // 0x0000000143F04C00
void sub_0000000143F04F30(void*, void*, void*, void*);   // 0x0000000143F04F30
void sub_0000000143F05260(void*, void*, void*, void*);   // 0x0000000143F05260
void sub_0000000143F05590(void*, void*, void*, void*);   // 0x0000000143F05590
void sub_0000000143F058C0(void*, void*, void*, void*);   // 0x0000000143F058C0
void sub_0000000143F05BF0(void*, void*, void*, void*);   // 0x0000000143F05BF0
void sub_0000000143F05F20(void*, void*, void*, void*);   // 0x0000000143F05F20
void sub_0000000143F06250(void*, void*, void*, void*);   // 0x0000000143F06250
void sub_0000000143F06580(void*, void*, void*, void*);   // 0x0000000143F06580
void sub_0000000143F068B0(void*, void*, void*, void*);   // 0x0000000143F068B0
void* sub_0000000143F06BE0(void*, void*);   // 0x0000000143F06BE0
void* sub_0000000143F06CD0(void*, void*, void*);   // 0x0000000143F06CD0
void* sub_0000000143F071A0(void*, void*);   // 0x0000000143F071A0
void sub_0000000143F07350(void*, void*);   // 0x0000000143F07350
void sub_0000000143F07AD0(void*, void*);   // 0x0000000143F07AD0
void* sub_0000000143F091D0(void*, void*);   // 0x0000000143F091D0
void* sub_0000000143F09270(void*);   // 0x0000000143F09270
void* sub_0000000143F09290(void*);   // 0x0000000143F09290
bool sub_0000000143F0C290(void*, void*);   // 0x0000000143F0C290
bool sub_0000000143F107F0(bcErrorRecord*, const char*);   // 0x0000000143F107F0
void* sub_0000000143F10B10(void*);   // 0x0000000143F10B10
void* sub_0000000143F10B20(void*);   // 0x0000000143F10B20
void* sub_0000000143F10B30(void*);   // 0x0000000143F10B30
void* sub_0000000143F10B50(void*, void*, void*);   // 0x0000000143F10B50
float sub_0000000143F112E0(void*);   // 0x0000000143F112E0
float sub_0000000143F11310(void*);   // 0x0000000143F11310
void* sub_0000000143F11610(void*);   // 0x0000000143F11610
void* sub_0000000143F11620(void*);   // 0x0000000143F11620
void* sub_0000000143F11640(void*, void*, void*, void*);   // 0x0000000143F11640
void* sub_0000000143F12050(void*, void*);   // 0x0000000143F12050
void sub_0000000143F12750(void*, unsigned char);   // 0x0000000143F12750
void* sub_0000000143F148C0(void*, D2UINameStrc, D2UINameStrc, void*);   // 0x0000000143F148C0
bool sub_0000000143F14A20(void*, const void*, const void*);   // 0x0000000143F14A20
void* sub_0000000143F14BD0(void*);   // 0x0000000143F14BD0
void sub_0000000143F14D40(void*);   // 0x0000000143F14D40
void sub_0000000143F19A00(void*, void*, void*);   // 0x0000000143F19A00
void* sub_0000000143F19BB0(void*, void*);   // 0x0000000143F19BB0
void* sub_0000000143F19CB0(void*, unsigned char);   // 0x0000000143F19CB0
void* sub_0000000143F19DC0(void*, void*);   // 0x0000000143F19DC0
bool sub_0000000143F1A010(bcErrorRecord*, const char*, const void*);   // 0x0000000143F1A010
void* sub_0000000143F1A140(LootFilterProfilePanel* pThis, void*);   // 0x0000000143F1A140
void* sub_0000000143F1A1A0(void*);   // 0x0000000143F1A1A0
void** sub_0000000143F1AFE0(void*);   // 0x0000000143F1AFE0
void* sub_0000000143F1AFF0(void*);   // 0x0000000143F1AFF0
void* sub_0000000143F1B000(void*);   // 0x0000000143F1B000
void* sub_0000000143F1B190(void*, void*);   // 0x0000000143F1B190
void* sub_0000000143F1B340(void*, void*);   // 0x0000000143F1B340
void* sub_0000000143F1B5B0(void*, void*);   // 0x0000000143F1B5B0
void* sub_0000000143F1BB70(void*);   // 0x0000000143F1BB70
void* sub_0000000143F1BD10(void*);   // 0x0000000143F1BD10
void sub_0000000143F1C040(void*);   // 0x0000000143F1C040
void sub_0000000143F1C080(void*);   // 0x0000000143F1C080
bool sub_0000000143F1C1F0(void*, void*);   // 0x0000000143F1C1F0
void* sub_0000000143F1C240(void*);   // 0x0000000143F1C240
void sub_0000000143F1CB10(void*, void*);   // 0x0000000143F1CB10
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0
bool sub_0000000143F1DEC0(void*);   // 0x0000000143F1DEC0
void* sub_0000000143F1DF00(void*, void*);   // 0x0000000143F1DF00
void sub_0000000143F1DF90(void*, void*, void*);   // 0x0000000143F1DF90
void* sub_0000000143F1ED40(void*, void*, void*, void*);   // 0x0000000143F1ED40
bool sub_0000000143F1F210(LootFilterTriStateCheckbox* pThis);   // 0x0000000143F1F210
void* sub_0000000143F20490(void*, void*);   // 0x0000000143F20490
void* sub_0000000143F20A60(void*);   // 0x0000000143F20A60
bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
void* sub_0000000143F20AC0(void*);   // 0x0000000143F20AC0
void* sub_0000000143F235A0(void*, void*);   // 0x0000000143F235A0
void* sub_0000000143F236B0(void*, void*);   // 0x0000000143F236B0
bool sub_0000000143F23820(void*, void*);   // 0x0000000143F23820
void* sub_0000000143F238A0(void*);   // 0x0000000143F238A0
void* sub_0000000143F23D20(LootFilterRuleDetailsRecyclingList* pThis, void*);   // 0x0000000143F23D20
void* sub_0000000143F24240(void*, void*);   // 0x0000000143F24240
void* sub_0000000143F242A0(void*, void*);   // 0x0000000143F242A0
void* sub_0000000143F25270(void*);   // 0x0000000143F25270
void* sub_0000000143F252F0(void*);   // 0x0000000143F252F0
void* sub_0000000143F25AE0(void*, void*, void*);   // 0x0000000143F25AE0
void* sub_0000000143F26540(void*);   // 0x0000000143F26540
void* sub_0000000143F27010(LootFilterItemPanel* pThis, void*);   // 0x0000000143F27010
void* sub_0000000143F27050(void*);   // 0x0000000143F27050
void* sub_0000000143F27080(void*);   // 0x0000000143F27080
void sub_0000000143F271C0(LootFilterItemPanel* pThis);   // 0x0000000143F271C0
int sub_0000000143F27400(void*);   // 0x0000000143F27400
void* sub_0000000143F27420(void*);   // 0x0000000143F27420
void sub_0000000143F27450(void*, void*);   // 0x0000000143F27450
void* sub_0000000143F28500();   // 0x0000000143F28500
void* sub_0000000143F285B0();   // 0x0000000143F285B0
void* sub_0000000143F28C60(void*);   // 0x0000000143F28C60
void* sub_0000000143F28C90(void*);   // 0x0000000143F28C90
void* sub_0000000143F29220(void*);   // 0x0000000143F29220
void* sub_0000000143F29260(void*);   // 0x0000000143F29260
void sub_0000000143F29500(void*);   // 0x0000000143F29500
void sub_0000000143F29520(void*);   // 0x0000000143F29520
bool sub_0000000143F29620(void*, void*);   // 0x0000000143F29620
bool sub_0000000143F29670(void*, void*);   // 0x0000000143F29670
bool sub_0000000143F296C0(void*, void*);   // 0x0000000143F296C0
bool sub_0000000143F29710(void*, void*);   // 0x0000000143F29710
void* sub_0000000143F29760(void*);   // 0x0000000143F29760
void* sub_0000000143F29790(void*);   // 0x0000000143F29790
void* sub_0000000143F297C0(void*);   // 0x0000000143F297C0
void* sub_0000000143F297E0(void*);   // 0x0000000143F297E0
void* sub_0000000143F29800(void*);   // 0x0000000143F29800
void* sub_0000000143F29840(void*);   // 0x0000000143F29840
void* sub_0000000143F2B6E0(void*, void*);   // 0x0000000143F2B6E0
void* sub_0000000143F2B720(void*, void*);   // 0x0000000143F2B720
void* sub_0000000143F2B840(void*, void*);   // 0x0000000143F2B840
void* sub_0000000143F2B880(void*, void*);   // 0x0000000143F2B880
void* sub_0000000143F2B8C0(void*, void*, void*);   // 0x0000000143F2B8C0
void* sub_0000000143F2B990(void*, void*, void*);   // 0x0000000143F2B990
int sub_0000000143F2DD60(LootFilterRuleDetailsPanel* pThis, void*);   // 0x0000000143F2DD60
void* sub_0000000143F2F560(void*, void*);   // 0x0000000143F2F560
void* sub_0000000143F2F5C0(void*, void*);   // 0x0000000143F2F5C0
void sub_0000000143F2F600(void*, void*);   // 0x0000000143F2F600
void* sub_0000000143F2F740(void*, void*);   // 0x0000000143F2F740
void* sub_0000000143F2FA60(void*, void*, void*, void*, void*);   // 0x0000000143F2FA60
void* sub_0000000143F2FBE0(void*, void*);   // 0x0000000143F2FBE0
void* sub_0000000143F2FC00(void*, void*);   // 0x0000000143F2FC00
bool sub_0000000143F2FDB0(bcErrorRecord*, const char*, const void*);   // 0x0000000143F2FDB0
void* sub_0000000143F2FE80(LootFilterRuleDetailsPanel* pThis, void*);   // 0x0000000143F2FE80
void* sub_0000000143F2FEE0(void*);   // 0x0000000143F2FEE0
void* sub_0000000143F30120(void*);   // 0x0000000143F30120
void sub_0000000143F30270(void*, void*, unsigned char);   // 0x0000000143F30270
void* sub_0000000143F30400(void*);   // 0x0000000143F30400
void* sub_0000000143F30410(void*);   // 0x0000000143F30410
void* sub_0000000143F30550(void*);   // 0x0000000143F30550
void* sub_0000000143F30580(void*);   // 0x0000000143F30580
void* sub_0000000143F30770(void*);   // 0x0000000143F30770
void* sub_0000000143F307C0(void*, void*);   // 0x0000000143F307C0
void* sub_0000000143F30B10(void*, void*, void*);   // 0x0000000143F30B10
void* sub_0000000143F30EC0(void*);   // 0x0000000143F30EC0
void* sub_0000000143F30FB0(void*, void*);   // 0x0000000143F30FB0
void* sub_0000000143F31020(void*);   // 0x0000000143F31020
void* sub_0000000143F31100(void*);   // 0x0000000143F31100
void* sub_0000000143F31150(void*);   // 0x0000000143F31150
void* sub_0000000143F31180(void*);   // 0x0000000143F31180
void sub_0000000143F31570(void*);   // 0x0000000143F31570
float sub_0000000143F31650(void*);   // 0x0000000143F31650
void sub_0000000143F316E0(void*);   // 0x0000000143F316E0
void sub_0000000143F31720(void*);   // 0x0000000143F31720
void sub_0000000143F31780(void*);   // 0x0000000143F31780
void sub_0000000143F31800(void*);   // 0x0000000143F31800
void sub_0000000143F31820(void*);   // 0x0000000143F31820
void sub_0000000143F31840(void*);   // 0x0000000143F31840
void sub_0000000143F31860(void*);   // 0x0000000143F31860
void sub_0000000143F319F0(void*);   // 0x0000000143F319F0
void sub_0000000143F31A30(void*);   // 0x0000000143F31A30
void* sub_0000000143F31AA0(void*, void*);   // 0x0000000143F31AA0
bool sub_0000000143F31B00(void*, void*);   // 0x0000000143F31B00
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31BE0(void*);   // 0x0000000143F31BE0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void* sub_0000000143F31C70(void*);   // 0x0000000143F31C70
void* sub_0000000143F31CD0(void*);   // 0x0000000143F31CD0
void* sub_0000000143F32960(void*);   // 0x0000000143F32960
int sub_0000000143F32980(void*);   // 0x0000000143F32980
void* sub_0000000143F329A0(void*);   // 0x0000000143F329A0
bool sub_0000000143F32A50(void*);   // 0x0000000143F32A50
void* sub_0000000143F32B10(void*, void*);   // 0x0000000143F32B10
void* sub_0000000143F32B40(void*, void*);   // 0x0000000143F32B40
void sub_0000000143F330B0(void*);   // 0x0000000143F330B0
void sub_0000000143F331C0(void*, void*);   // 0x0000000143F331C0
void sub_0000000143F33240(void*, void*);   // 0x0000000143F33240
void* sub_0000000143F33890(void*, void*);   // 0x0000000143F33890
void* sub_0000000143F33E20(void*, void*);   // 0x0000000143F33E20
void* sub_0000000143F33F00(void*, void*, void*);   // 0x0000000143F33F00
void sub_0000000143F34910(void*, void*);   // 0x0000000143F34910
void* sub_0000000143F35580(void*, int);   // 0x0000000143F35580
int sub_0000000143F35720(LootFilterOptionsPanel* pThis, void*);   // 0x0000000143F35720
void* sub_0000000143F36550(LootFilterOptionsPanel* pThis, void*);   // 0x0000000143F36550
void* sub_0000000143F365B0(void*);   // 0x0000000143F365B0
void* sub_0000000143F38FB0(void*);   // 0x0000000143F38FB0
float sub_0000000143F390C0(LootFilterBaseModal* pThis);   // 0x0000000143F390C0
void* sub_0000000143F392C0(void*);   // 0x0000000143F392C0
void sub_0000000143F3A8D0(LootFilterRenameProfileModal* pThis);   // 0x0000000143F3A8D0
void sub_0000000143F3FEB0(CalibrationPanel* pThis, Object_143F40390_1*);   // 0x0000000143F3FEB0
void* sub_0000000143F45D10(SkillsTreePanel* pThis, int);   // 0x0000000143F45D10
bool sub_0000000143F49F10(void*, void*);   // 0x0000000143F49F10
bool sub_0000000143F49F70(void*, void*);   // 0x0000000143F49F70
void* sub_0000000143F49FD0(void*, void*, void*);   // 0x0000000143F49FD0
void* sub_0000000143F4A110(void*, int);   // 0x0000000143F4A110
void* sub_0000000143F4A150(void*, void*);   // 0x0000000143F4A150
void* sub_0000000143F4A190(SkillsTreePanel* pThis, void*);   // 0x0000000143F4A190
void* sub_0000000143F4A1D0(void*);   // 0x0000000143F4A1D0
void* sub_0000000143F4A200(void*, void*, void*);   // 0x0000000143F4A200
void sub_0000000143F4A900(void*, void*);   // 0x0000000143F4A900
void sub_0000000143F4A990(void*, void*);   // 0x0000000143F4A990
void sub_0000000143F4A9C0(void*, void*);   // 0x0000000143F4A9C0
void sub_0000000143F4B080(void*);   // 0x0000000143F4B080
void* sub_0000000143F4B200(void*);   // 0x0000000143F4B200
void* sub_0000000143F4B240(void*);   // 0x0000000143F4B240
void sub_0000000143F4B280(void*);   // 0x0000000143F4B280
void sub_0000000143F4B2B0(void*);   // 0x0000000143F4B2B0
int sub_0000000143F4B9E0(void*);   // 0x0000000143F4B9E0
void sub_0000000143F4BE10(void*);   // 0x0000000143F4BE10
void sub_0000000143F4BE70(void*);   // 0x0000000143F4BE70
void sub_0000000143F4BF40(void*, void*);   // 0x0000000143F4BF40
void sub_0000000143F4C070(void*, void*);   // 0x0000000143F4C070
void* sub_0000000143F4C110(void*, void*);   // 0x0000000143F4C110
void* sub_0000000143F4C150(void*, void*);   // 0x0000000143F4C150
void sub_0000000143F4DC10(Object_143F4DC10*, unsigned char);   // 0x0000000143F4DC10
bool sub_0000000143F50050(bcErrorRecord*, const char*, ...);   // 0x0000000143F50050
void* sub_0000000143F50750(void*);   // 0x0000000143F50750
void* sub_0000000143F50C60(float);   // 0x0000000143F50C60
bool sub_0000000143F54CC0(bcErrorRecord*, const char*, const void*);   // 0x0000000143F54CC0
void* sub_0000000143F577F0(void*, void*, void*);   // 0x0000000143F577F0
void* sub_0000000143F578B0(MiniMenuPanel* pThis, void*);   // 0x0000000143F578B0
bool sub_0000000143F5B460(bcErrorRecord*, const char*, const void*);   // 0x0000000143F5B460
bool sub_0000000143F5B5C0(void*, void*, const void*);   // 0x0000000143F5B5C0
void* sub_0000000143F5B930(void*);   // 0x0000000143F5B930
void* sub_0000000143F5F2F0(float);   // 0x0000000143F5F2F0
void* sub_0000000143F5FDD0(void*, void*);   // 0x0000000143F5FDD0
void* sub_0000000143F5FE10(void*);   // 0x0000000143F5FE10
void* sub_0000000143F5FE40(void*);   // 0x0000000143F5FE40
void sub_0000000143F5FE70(void*, void*, const Object_143F5D530_3&);   // 0x0000000143F5FE70
void sub_0000000143F60180(void*, void*, void*, void*);   // 0x0000000143F60180
int sub_0000000143F607F0(Object_143F607F0*);   // 0x0000000143F607F0
int sub_0000000143F60810(Object_143F60810*);   // 0x0000000143F60810
bool sub_0000000143F60830(Object_143F60830*);   // 0x0000000143F60830
void* sub_0000000143F60870(void*);   // 0x0000000143F60870
void* sub_0000000143F60880(void*);   // 0x0000000143F60880
void* sub_0000000143F60890(void*);   // 0x0000000143F60890
void* sub_0000000143F608A0(void*);   // 0x0000000143F608A0
void* sub_0000000143F608C0(Object_143F608C0*);   // 0x0000000143F608C0
void* sub_0000000143F608E0(void*);   // 0x0000000143F608E0
void* sub_0000000143F617F0(float);   // 0x0000000143F617F0
void* sub_0000000143F62E20(void*, D2UINameStrc, D2UINameStrc, void*);   // 0x0000000143F62E20
void* sub_0000000143F62EF0(void*, void*);   // 0x0000000143F62EF0
bool sub_0000000143F634F0(void*);   // 0x0000000143F634F0
void sub_0000000143F686E0(void*, void*, void*);   // 0x0000000143F686E0
void sub_0000000143F689C0(void*);   // 0x0000000143F689C0
void sub_0000000143F68D30(void*);   // 0x0000000143F68D30
void* sub_0000000143F68E40(void*, void*);   // 0x0000000143F68E40
void* sub_0000000143F69BA0(void*);   // 0x0000000143F69BA0
void* sub_0000000143F69D00(void*);   // 0x0000000143F69D00
void* sub_0000000143F6A7B0(void*);   // 0x0000000143F6A7B0
bool sub_0000000143F6ADB0(bcErrorRecord*, const char*, ...);   // 0x0000000143F6ADB0
int sub_0000000143F6AEE0(void*, void*);   // 0x0000000143F6AEE0
bool sub_0000000143F6CDB0(void*);   // 0x0000000143F6CDB0
void* sub_0000000143F6D910(void*);   // 0x0000000143F6D910
void* sub_0000000143F6D990(void*, void*);   // 0x0000000143F6D990
void* sub_0000000143F6E0A0(void*);   // 0x0000000143F6E0A0
bool sub_0000000143F6E0C0(Object_143F6E0C0*);   // 0x0000000143F6E0C0
void sub_0000000143F6EA70(void*, int, int);   // 0x0000000143F6EA70
void* sub_0000000143F6FA90(int);   // 0x0000000143F6FA90
void* sub_0000000143F73A50(void*);   // 0x0000000143F73A50
void sub_0000000143F73CA0(void*);   // 0x0000000143F73CA0
void* sub_0000000143F73D50(void*, void*);   // 0x0000000143F73D50
void sub_0000000143F74410(void*);   // 0x0000000143F74410
bool sub_0000000143F744C0(void*);   // 0x0000000143F744C0
void sub_0000000143F74540(void*, void*);   // 0x0000000143F74540
void* sub_0000000143F74770(void*);   // 0x0000000143F74770
void* sub_0000000143F76230(void*);   // 0x0000000143F76230
void sub_0000000143F76240(void*, void*, void*);   // 0x0000000143F76240
void sub_0000000143F76440(void*);   // 0x0000000143F76440
void sub_0000000143F765D0(void*);   // 0x0000000143F765D0
void* sub_0000000143F768E0(void*);   // 0x0000000143F768E0
void* sub_0000000143F76900(void*);   // 0x0000000143F76900
void* sub_0000000143F771A0(float);   // 0x0000000143F771A0
void* sub_0000000143F77550(void*);   // 0x0000000143F77550
void sub_0000000143F77580(void*, void*, void*);   // 0x0000000143F77580
void* sub_0000000143F77BA0(void*);   // 0x0000000143F77BA0
void* sub_0000000143F7DE20(void*);   // 0x0000000143F7DE20
void* sub_0000000143F7E6D0(void*);   // 0x0000000143F7E6D0
void* sub_0000000143F7E6E0(void*);   // 0x0000000143F7E6E0
void* sub_0000000143F7E700(void*);   // 0x0000000143F7E700
void* sub_0000000143F7E710(void*);   // 0x0000000143F7E710
void* sub_0000000143F810E0(void*);   // 0x0000000143F810E0
void* sub_0000000143F81190(void*, void*, void*, void*);   // 0x0000000143F81190
bool sub_0000000143F81280(void*, void*);   // 0x0000000143F81280
void* sub_0000000143F81490(void*);   // 0x0000000143F81490
void* sub_0000000143F814C0(void*);   // 0x0000000143F814C0
void* sub_0000000143F814F0(void*);   // 0x0000000143F814F0
void* sub_0000000143F816A0(void*);   // 0x0000000143F816A0
void* sub_0000000143F816D0(void*);   // 0x0000000143F816D0
void* sub_0000000143F81700(void*);   // 0x0000000143F81700
void* sub_0000000143F81730(void*);   // 0x0000000143F81730
void sub_0000000143F81760(void*, void*, void*, void*, void*);   // 0x0000000143F81760
float sub_0000000143F81CD0(void*);   // 0x0000000143F81CD0
void sub_0000000143F81CF0(Object_143F81CF0_1*, void*);   // 0x0000000143F81CF0
void* sub_0000000143F82D50(void*, D2UINameStrc, D2UINameStrc, void*);   // 0x0000000143F82D50
void sub_0000000143F84930(HirelingInventoryPanel* pThis, void*);   // 0x0000000143F84930
bool sub_0000000143F88030(bcErrorRecord*, const char*, const int&);   // 0x0000000143F88030
void* sub_0000000143F88200(HirelingInventoryPanel* pThis, void*);   // 0x0000000143F88200
void* sub_0000000143F88240(void*, void*);   // 0x0000000143F88240
void* sub_0000000143F88280(HirelingInventoryPanel* pThis, void*);   // 0x0000000143F88280
void* sub_0000000143F88580(void*, void*);   // 0x0000000143F88580
void* sub_0000000143F888F0(void*);   // 0x0000000143F888F0
bool sub_0000000143F8A3B0(void*, void*);   // 0x0000000143F8A3B0
bool sub_0000000143F8A4A0(void*, void*, const void*);   // 0x0000000143F8A4A0
int sub_0000000143F8A5F0(void*, void*);   // 0x0000000143F8A5F0
void* sub_0000000143F8A6C0(DropGoldModal* pThis, void*);   // 0x0000000143F8A6C0
void sub_0000000143F8ABA0(void*, void*);   // 0x0000000143F8ABA0
void* sub_0000000143F8AD60(void*);   // 0x0000000143F8AD60
void sub_0000000143F8ADA0(void*);   // 0x0000000143F8ADA0
void sub_0000000143F8B240(void*, void*);   // 0x0000000143F8B240
void* sub_0000000143F8B290(void*, void*);   // 0x0000000143F8B290
void* sub_0000000143F8C5D0(void*, void*);   // 0x0000000143F8C5D0
void sub_0000000143F8CA10(Object_143F8CA10*, int);   // 0x0000000143F8CA10
void* sub_0000000143F8F700(void*, int);   // 0x0000000143F8F700
void* sub_0000000143F91210(HUDMessagePanel* pThis, void*);   // 0x0000000143F91210
void* sub_0000000143F921C0(Panel* pThis, void*);   // 0x0000000143F921C0
void* sub_0000000143F94260(void*, void*);   // 0x0000000143F94260
void sub_0000000143F95AE0(void*);   // 0x0000000143F95AE0
void* sub_0000000143F9B9D0(void*);   // 0x0000000143F9B9D0
void* sub_0000000143F9EFF0(void*, void*);   // 0x0000000143F9EFF0
bool sub_0000000143F9F0F0(void*, void*);   // 0x0000000143F9F0F0
bool sub_0000000143F9F150(Array_143FA6230*, Array_143FA6230*);   // 0x0000000143F9F150
void sub_0000000143FA0CE0(Array_143FA6230*, void*, void*, unsigned char);   // 0x0000000143FA0CE0
void* sub_0000000143FA1780(void*, void*, void*, unsigned char);   // 0x0000000143FA1780
void* sub_0000000143FA1C20(void*);   // 0x0000000143FA1C20
void sub_0000000143FA1C80(void*, void*);   // 0x0000000143FA1C80
void* sub_0000000143FA1FB0(void*);   // 0x0000000143FA1FB0
void* sub_0000000143FA2340(void*);   // 0x0000000143FA2340
void* sub_0000000143FA2710(void*, void*);   // 0x0000000143FA2710
void* sub_0000000143FA2790(void*, void*);   // 0x0000000143FA2790
void* sub_0000000143FA2990(void*);   // 0x0000000143FA2990
void* sub_0000000143FA2A30(void*);   // 0x0000000143FA2A30
void* sub_0000000143FA2A70(void*, void*, void*);   // 0x0000000143FA2A70
void sub_0000000143FA2BD0(void*, void*, void*);   // 0x0000000143FA2BD0
void* sub_0000000143FA2D30(void*, void*, void*, void*);   // 0x0000000143FA2D30
void* sub_0000000143FA2E10(void*, void*);   // 0x0000000143FA2E10
void* sub_0000000143FA2E80(void*);   // 0x0000000143FA2E80
void* sub_0000000143FA2E90(void*);   // 0x0000000143FA2E90
void* sub_0000000143FA2ED0(void*);   // 0x0000000143FA2ED0
void* sub_0000000143FA2EE0(void*);   // 0x0000000143FA2EE0
void sub_0000000143FA3050(void*, void*);   // 0x0000000143FA3050
void* sub_0000000143FA3380(void*, void*, void*);   // 0x0000000143FA3380
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void* sub_0000000143FA3780(void*);   // 0x0000000143FA3780
void* sub_0000000143FA37B0(void*);   // 0x0000000143FA37B0
void* sub_0000000143FA37F0(void*);   // 0x0000000143FA37F0
void** sub_0000000143FA3830(void**, void*);   // 0x0000000143FA3830
void* sub_0000000143FA3AE0(void*, void*);   // 0x0000000143FA3AE0
void* sub_0000000143FA3B40(void*);   // 0x0000000143FA3B40
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90
void* sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0
void sub_0000000143FA4220(void*);   // 0x0000000143FA4220
void sub_0000000143FA4240(void*);   // 0x0000000143FA4240
void sub_0000000143FA4260(void*);   // 0x0000000143FA4260
void sub_0000000143FA4310(void*);   // 0x0000000143FA4310
void* sub_0000000143FA4360(void*, void*);   // 0x0000000143FA4360
void* sub_0000000143FA43A0(void*, void*);   // 0x0000000143FA43A0
bool sub_0000000143FA48B0(void*, void*);   // 0x0000000143FA48B0
bool sub_0000000143FA4900(void*, void*);   // 0x0000000143FA4900
void* sub_0000000143FA4950(void*, void*);   // 0x0000000143FA4950
void* sub_0000000143FA4A40(void*, void*);   // 0x0000000143FA4A40
void* sub_0000000143FA4B30(void*, void*);   // 0x0000000143FA4B30
void* sub_0000000143FA4BA0(void*, void*);   // 0x0000000143FA4BA0
void* sub_0000000143FA4C10(void*, void*);   // 0x0000000143FA4C10
void* sub_0000000143FA4C80(void*, void*);   // 0x0000000143FA4C80
void* sub_0000000143FA4D80(void*);   // 0x0000000143FA4D80
void* sub_0000000143FA4DB0(void*);   // 0x0000000143FA4DB0
void* sub_0000000143FA4DD0(void*);   // 0x0000000143FA4DD0
bool sub_0000000143FA5720(void*, void*, void*);   // 0x0000000143FA5720
void* sub_0000000143FA5EB0(void*);   // 0x0000000143FA5EB0
void* sub_0000000143FA7650(void*, void*);   // 0x0000000143FA7650
void* sub_0000000143FA94D0(void*);   // 0x0000000143FA94D0
void* sub_0000000143FA9510(void*);   // 0x0000000143FA9510
void* sub_0000000143FA9530(void*);   // 0x0000000143FA9530
void sub_0000000143FA9630(void*);   // 0x0000000143FA9630
void* sub_0000000143FA96F0(void*);   // 0x0000000143FA96F0
void* sub_0000000143FA9820(void*, void*);   // 0x0000000143FA9820
void* sub_0000000143FA9860(void*, void*);   // 0x0000000143FA9860
void* sub_0000000143FA98A0(void*);   // 0x0000000143FA98A0
void* sub_0000000143FA9900(void*);   // 0x0000000143FA9900
void sub_0000000143FA9B30(void*, void*);   // 0x0000000143FA9B30
void sub_0000000143FA9CA0(void*, void*);   // 0x0000000143FA9CA0
void* sub_0000000143FA9D20(void*, void*, void*);   // 0x0000000143FA9D20
void* sub_0000000143FA9DF0(void*, void*, void*);   // 0x0000000143FA9DF0
bool sub_0000000143FA9F60(void*);   // 0x0000000143FA9F60
void sub_0000000143FAAB80(void*, void*);   // 0x0000000143FAAB80
void sub_0000000143FAAC40(void*, void*);   // 0x0000000143FAAC40
void sub_0000000143FAAD00(void*, void*);   // 0x0000000143FAAD00
void sub_0000000143FAAE20(void*);   // 0x0000000143FAAE20
void sub_0000000143FAAF60(void*);   // 0x0000000143FAAF60
void* sub_0000000143FAB0A0(void*);   // 0x0000000143FAB0A0
void* sub_0000000143FAB0C0(void*);   // 0x0000000143FAB0C0
void* sub_0000000143FAB0E0(void*);   // 0x0000000143FAB0E0
void* sub_0000000143FAB160(void*, void*);   // 0x0000000143FAB160
void* sub_0000000143FAD4A0(void*, void*, void*, void*);   // 0x0000000143FAD4A0
void* sub_0000000143FAD650(void*, void*);   // 0x0000000143FAD650
void* sub_0000000143FAD720(void*, void*, void*);   // 0x0000000143FAD720
void* sub_0000000143FAE030(void*, void*, void*, void*);   // 0x0000000143FAE030
void sub_0000000143FAE900(void*, void*, void*);   // 0x0000000143FAE900
void* sub_0000000143FAEA40(void*);   // 0x0000000143FAEA40
void* sub_0000000143FAEA70(void*);   // 0x0000000143FAEA70
void sub_0000000143FAEF30(void*, void*, void*, void*);   // 0x0000000143FAEF30
void* sub_0000000143FAF260(void*, void*, void*);   // 0x0000000143FAF260
void* sub_0000000143FAF3A0(void*);   // 0x0000000143FAF3A0
void* sub_0000000143FAF3B0(void*);   // 0x0000000143FAF3B0
void* sub_0000000143FAF3C0(void*);   // 0x0000000143FAF3C0
void* sub_0000000143FAF3E0(void*);   // 0x0000000143FAF3E0
void* sub_0000000143FAF780(void*);   // 0x0000000143FAF780
void* sub_0000000143FAF7A0(void*, void*);   // 0x0000000143FAF7A0
void* sub_0000000143FAF7D0(void*, void*);   // 0x0000000143FAF7D0
void sub_0000000143FAF800(void*, void*, void*);   // 0x0000000143FAF800
void* sub_0000000143FAF920(void*, void*);   // 0x0000000143FAF920
void* sub_0000000143FAFEB0(void*, void*, void*, void*);   // 0x0000000143FAFEB0
void* sub_0000000143FB0010(void*, void*);   // 0x0000000143FB0010
void sub_0000000143FB0080(void*, void*);   // 0x0000000143FB0080
void sub_0000000143FB00F0(void*, void*);   // 0x0000000143FB00F0
void sub_0000000143FB0160(void*);   // 0x0000000143FB0160
void sub_0000000143FB0220(void*);   // 0x0000000143FB0220
void* sub_0000000143FB0270(void*, void*);   // 0x0000000143FB0270
void* sub_0000000143FB02D0(void*);   // 0x0000000143FB02D0
void sub_0000000143FB0550(void*);   // 0x0000000143FB0550
void sub_0000000143FB0570(void*);   // 0x0000000143FB0570
void sub_0000000143FB0590(void*);   // 0x0000000143FB0590
void* sub_0000000143FB05B0(void*, void*);   // 0x0000000143FB05B0
bool sub_0000000143FB0680(void*, void*);   // 0x0000000143FB0680
bool sub_0000000143FB06D0(void*, void*);   // 0x0000000143FB06D0
void* sub_0000000143FB0720(void*);   // 0x0000000143FB0720
void* sub_0000000143FB0750(void*);   // 0x0000000143FB0750
void* sub_0000000143FB0780(void*);   // 0x0000000143FB0780
void* sub_0000000143FB07A0(void*);   // 0x0000000143FB07A0
void sub_0000000143FB0830(void*);   // 0x0000000143FB0830
void sub_0000000143FB08E0(void*);   // 0x0000000143FB08E0
void* sub_0000000143FB0EE0(void*, int);   // 0x0000000143FB0EE0
void* sub_0000000143FB0F80(void*, void*);   // 0x0000000143FB0F80
bool sub_0000000143FB14C0(void*);   // 0x0000000143FB14C0
void* sub_0000000143FB1890(void*, void*, void*);   // 0x0000000143FB1890
void* sub_0000000143FB1A10(void*, void*);   // 0x0000000143FB1A10
void sub_0000000143FB1CA0(void*);   // 0x0000000143FB1CA0
void* sub_0000000143FB1EC0(void*, void*);   // 0x0000000143FB1EC0
void* sub_0000000143FB1FE0(void*, void*);   // 0x0000000143FB1FE0
void sub_0000000143FB20A0(void*, void*);   // 0x0000000143FB20A0
void sub_0000000143FB22A0(void*, void*);   // 0x0000000143FB22A0
void* sub_0000000143FB23A0(void*);   // 0x0000000143FB23A0
void* sub_0000000143FB23C0(void*);   // 0x0000000143FB23C0
void sub_0000000143FB2480(void*, void*);   // 0x0000000143FB2480
void* sub_0000000143FB2570(void*, void*);   // 0x0000000143FB2570
void* sub_0000000143FB25E0(void*, void*);   // 0x0000000143FB25E0
void sub_0000000143FB2650(void*, void*);   // 0x0000000143FB2650
void* sub_0000000143FB26C0(void*);   // 0x0000000143FB26C0
void* sub_0000000143FB26E0(void*);   // 0x0000000143FB26E0
void* sub_0000000143FB2710(void*);   // 0x0000000143FB2710
void sub_0000000143FB2730(void*, void*, void*);   // 0x0000000143FB2730
void sub_0000000143FB2890(void*, void*, void*);   // 0x0000000143FB2890
void* sub_0000000143FB29F0(void*);   // 0x0000000143FB29F0
void sub_0000000143FB35E0(Object_143FB35E0*, int);   // 0x0000000143FB35E0
void sub_0000000143FB3750(void*, void*);   // 0x0000000143FB3750
void* sub_0000000143FB3770(void*);   // 0x0000000143FB3770
bool sub_0000000143FB53E0(void*);   // 0x0000000143FB53E0
void sub_0000000143FB5BB0(void*, void*);   // 0x0000000143FB5BB0
void* sub_0000000143FB5CB0(void*, void*);   // 0x0000000143FB5CB0
void* sub_0000000143FB61B0(void*, void*, void*);   // 0x0000000143FB61B0
void* sub_0000000143FB6230(void*, void*);   // 0x0000000143FB6230
void sub_0000000143FB62B0(void*, void*);   // 0x0000000143FB62B0
void* sub_0000000143FB6330(void*, void*);   // 0x0000000143FB6330
void sub_0000000143FB63B0(void*, void*);   // 0x0000000143FB63B0
void* sub_0000000143FB6480(void*, void*, void*);   // 0x0000000143FB6480
void* sub_0000000143FB6500(void*, D2UINameStrc, D2UINameStrc, void*);   // 0x0000000143FB6500
void sub_0000000143FB69E0(void*);   // 0x0000000143FB69E0
void* sub_0000000143FB6FD0(void*, void*, unsigned char);   // 0x0000000143FB6FD0
void* sub_0000000143FB71D0(void*, void*, void*, unsigned char);   // 0x0000000143FB71D0
void sub_0000000143FB74A0(void*, void*, void*, void*);   // 0x0000000143FB74A0
void* sub_0000000143FB79C0(void*);   // 0x0000000143FB79C0
void* sub_0000000143FB7A10(void*);   // 0x0000000143FB7A10
void* sub_0000000143FB7AD0(void*, void*);   // 0x0000000143FB7AD0
void* sub_0000000143FB7B60(void*, void*);   // 0x0000000143FB7B60
void* sub_0000000143FB7BF0(void*, void*);   // 0x0000000143FB7BF0
void* sub_0000000143FB7D30(void*);   // 0x0000000143FB7D30
void* sub_0000000143FB7D40(void*);   // 0x0000000143FB7D40
void* sub_0000000143FB7D50(void*);   // 0x0000000143FB7D50
void* sub_0000000143FB7D60(void*);   // 0x0000000143FB7D60
void* sub_0000000143FB7D70(void*);   // 0x0000000143FB7D70
void sub_0000000143FB8230(void*, void*);   // 0x0000000143FB8230
void* sub_0000000143FB83E0(void*, void*);   // 0x0000000143FB83E0
void* sub_0000000143FB8410(void*, void*);   // 0x0000000143FB8410
void* sub_0000000143FB8440(void*, void*);   // 0x0000000143FB8440
void* sub_0000000143FB84A0(void*, void*);   // 0x0000000143FB84A0
void* sub_0000000143FB8520(void*, void*);   // 0x0000000143FB8520
void sub_0000000143FB8550(void*);   // 0x0000000143FB8550
void* sub_0000000143FB85E0(void*, void*, unsigned char);   // 0x0000000143FB85E0
void* sub_0000000143FB87F0(void*, void*, int, unsigned char);   // 0x0000000143FB87F0
void* sub_0000000143FB8A60(void*, void*);   // 0x0000000143FB8A60
void sub_0000000143FB8D30(void*);   // 0x0000000143FB8D30
void sub_0000000143FB8D60(void*);   // 0x0000000143FB8D60
void sub_0000000143FB8DC0(void*);   // 0x0000000143FB8DC0
void sub_0000000143FB8E20(void*);   // 0x0000000143FB8E20
void sub_0000000143FB8E80(void*);   // 0x0000000143FB8E80
void sub_0000000143FB8EF0(void*);   // 0x0000000143FB8EF0
void sub_0000000143FB8F10(void*);   // 0x0000000143FB8F10
void sub_0000000143FB8F30(void*);   // 0x0000000143FB8F30
void sub_0000000143FB8F50(void*);   // 0x0000000143FB8F50
void sub_0000000143FB8F90(void*);   // 0x0000000143FB8F90
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB9140(void*, void*);   // 0x0000000143FB9140
void* sub_0000000143FB91B0(void*);   // 0x0000000143FB91B0
void* sub_0000000143FB9200(void*);   // 0x0000000143FB9200
void* sub_0000000143FB9220(void*);   // 0x0000000143FB9220
void* sub_0000000143FB92B0(void*);   // 0x0000000143FB92B0
void* sub_0000000143FB92F0(void*);   // 0x0000000143FB92F0
void sub_0000000143FBA1C0(void*);   // 0x0000000143FBA1C0
void* sub_0000000143FBA370(void*);   // 0x0000000143FBA370
void* sub_0000000143FBA550(void*);   // 0x0000000143FBA550
void* sub_0000000143FBB660(void*, void*);   // 0x0000000143FBB660
void* sub_0000000143FBB870(void*, void*, void*, void*);   // 0x0000000143FBB870
void* sub_0000000143FBBC00(void*, void*, void*);   // 0x0000000143FBBC00
void sub_0000000143FBC0A0(void*, void*);   // 0x0000000143FBC0A0
void* sub_0000000143FBC340(void*, void*);   // 0x0000000143FBC340
void* sub_0000000143FBC3A0(void*, void*);   // 0x0000000143FBC3A0
void* sub_0000000143FBC460(void*, void*);   // 0x0000000143FBC460
void* sub_0000000143FBC4F0(void*, void*);   // 0x0000000143FBC4F0
void* sub_0000000143FBC530(void*, void*);   // 0x0000000143FBC530
void* sub_0000000143FBC570(void*);   // 0x0000000143FBC570
void sub_0000000143FBC760(void*);   // 0x0000000143FBC760
void sub_0000000143FBC7D0(void*);   // 0x0000000143FBC7D0
bool sub_0000000143FBC830(void*);   // 0x0000000143FBC830
void* sub_0000000143FBC870(void*, void*);   // 0x0000000143FBC870
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0
void* sub_0000000143FBC8F0(void*);   // 0x0000000143FBC8F0
void* sub_0000000143FBCA90(void*, void*);   // 0x0000000143FBCA90
void* sub_0000000143FBCB30(void*, void*, void*);   // 0x0000000143FBCB30
void sub_0000000143FBCD10(void*, void*);   // 0x0000000143FBCD10
void sub_0000000143FBCE80(void*, void*);   // 0x0000000143FBCE80
void sub_0000000143FBCFB0(void*, void*);   // 0x0000000143FBCFB0
void sub_0000000143FBD120(void*, void*);   // 0x0000000143FBD120
void sub_0000000143FBD7F0(void*, void*);   // 0x0000000143FBD7F0
void sub_0000000143FBD970(void*);   // 0x0000000143FBD970
void* sub_0000000143FBDAB0(void*);   // 0x0000000143FBDAB0
void* sub_0000000143FBDAD0(void*);   // 0x0000000143FBDAD0
void* sub_0000000143FBDAF0(void*);   // 0x0000000143FBDAF0
void* sub_0000000143FBE1E0(void*, void*, void*);   // 0x0000000143FBE1E0
int sub_0000000143FBE470(int);   // 0x0000000143FBE470
int sub_0000000143FBE830();   // 0x0000000143FBE830
int sub_0000000143FBECA0(int, void*);   // 0x0000000143FBECA0
void* sub_0000000143FBF660();   // 0x0000000143FBF660
void sub_0000000143FBF6E0(void*);   // 0x0000000143FBF6E0
void* sub_0000000143FC3BF0();   // 0x0000000143FC3BF0
void sub_0000000143FC3C70(void*);   // 0x0000000143FC3C70
void sub_0000000143FC9150(void*, void*);   // 0x0000000143FC9150
void sub_0000000143FC9FA0(void*, void*);   // 0x0000000143FC9FA0
void* sub_0000000143FCDC80(void*, unsigned char);   // 0x0000000143FCDC80
void* sub_0000000143FCDE50(void*, void*, void*);   // 0x0000000143FCDE50
void* sub_0000000143FCDF20(void*, void*, void*);   // 0x0000000143FCDF20
void* sub_0000000143FCE090(void*, void*);   // 0x0000000143FCE090
bool sub_0000000143FCE170(void*, void*, void*);   // 0x0000000143FCE170
bool sub_0000000143FCE9F0(void*, void*, void*);   // 0x0000000143FCE9F0
void* sub_0000000143FCF250(void*, void*, void*, Object_143FD0E60);   // 0x0000000143FCF250
void sub_0000000143FCFF70(void*, void*, void*);   // 0x0000000143FCFF70
void* sub_0000000143FD0290(void*);   // 0x0000000143FD0290
void* sub_0000000143FD04A0(void*, void*, void*, void*, void*);   // 0x0000000143FD04A0
void* sub_0000000143FD07D0(void*);   // 0x0000000143FD07D0
void sub_0000000143FD0990(void*, void*);   // 0x0000000143FD0990
void sub_0000000143FD0A80(void*, void*, void*);   // 0x0000000143FD0A80
void* sub_0000000143FD0D50(void*, void*);   // 0x0000000143FD0D50
void sub_0000000143FD0D80(void*, void*);   // 0x0000000143FD0D80
void* sub_0000000143FD0E60(void*, void*);   // 0x0000000143FD0E60
void* sub_0000000143FD0FB0(void*);   // 0x0000000143FD0FB0
void* sub_0000000143FD1050(void*, unsigned char);   // 0x0000000143FD1050
void* sub_0000000143FD1140(void*);   // 0x0000000143FD1140
void sub_0000000143FD1370(void*);   // 0x0000000143FD1370
bool sub_0000000143FD14D0(void*, void*);   // 0x0000000143FD14D0
bool sub_0000000143FD1520(void*, void*);   // 0x0000000143FD1520
void* sub_0000000143FD1570(void*, void*);   // 0x0000000143FD1570
bool sub_0000000143FD15E0(void*);   // 0x0000000143FD15E0
void* sub_0000000143FD1600(void*);   // 0x0000000143FD1600
void* sub_0000000143FD1630(void*);   // 0x0000000143FD1630
void* sub_0000000143FD16D0(void*);   // 0x0000000143FD16D0
void* sub_0000000143FD16F0(void*);   // 0x0000000143FD16F0
void sub_0000000143FD1EC0(void*, void*);   // 0x0000000143FD1EC0
bool sub_0000000143FD2380(void*);   // 0x0000000143FD2380
void* sub_0000000143FD2D60(void*, void*, void*, void*);   // 0x0000000143FD2D60
void* sub_0000000143FD30F0(void*, void*, void*);   // 0x0000000143FD30F0
void* sub_0000000143FD3540(void*, void*);   // 0x0000000143FD3540
void* sub_0000000143FD3580(void*);   // 0x0000000143FD3580
void* sub_0000000143FD35A0(void*);   // 0x0000000143FD35A0
void* sub_0000000143FD35C0(void*, void*);   // 0x0000000143FD35C0
void* sub_0000000143FD3630(void*, void*);   // 0x0000000143FD3630
void* sub_0000000143FD3670(void*);   // 0x0000000143FD3670
void* sub_0000000143FD3690(void*);   // 0x0000000143FD3690
void sub_0000000143FD3830(void*, void*);   // 0x0000000143FD3830
void* sub_0000000143FD38D0(void*, void*, void*);   // 0x0000000143FD38D0
void* sub_0000000143FD3A30(void*, void*, void*);   // 0x0000000143FD3A30
void* sub_0000000143FD4250(void*);   // 0x0000000143FD4250
bool sub_0000000145843550(void*);   // 0x0000000145843550
