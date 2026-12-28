#pragma once
// Types that several of D2Client's files share, one definition each. Two types became one where a value of the first is passed, returned or
// stored as the second somewhere in the program and their members agree (docs/notes/claude.md, "One type instead of six").
// A type named by an address is one nobody has named yet; nXX is a member at that offset nobody has named.
// `explicit X(int);` in a type says only that the type has a constructor of its own: its locals get no stack guard, which a plain struct of
// that size would. Which arguments the real one takes isn't known, and nothing calls this one.

struct At_11;
struct D2ItemsTxt;
struct D2PointFStrc;
struct D2PointStrc;
struct D2RectStrc;
struct D2RosterUnitStrc;
struct D2SeedStrc;
struct D2StringStrc;
struct D2StringViewStrc;
struct D2VideoReaderStrc;
struct D2WidgetMessageStrc;
struct Object140BAB830;
struct Object_1403363A0;
struct Object_14033A630;
struct Object_14033BD10;
struct Object_140341AA0;
struct Object_1403426F0_3;
struct Object_140343010;
struct Object_1403430F0;
struct Object_140343FA0;
struct Object_140344DF0;
struct Object_140346480;
struct Object_140346AF0;
struct Object_140346B10_2;
struct Object_140348D30;
struct Object_140348EF0;
struct Object_140349160;
struct Object_140349500;
struct Object_140349E90;
struct Object_14034BFD0;
struct Object_14034CA90_2;
struct Object_14034D040;
struct Object_14034D200;
struct Object_14034D8D0;
struct Object_14034EB50;
struct Object_14034EB50_1;
struct Object_140350C50;
struct Object_140351330;
struct Object_140352C00_2;
struct Object_140354340;
struct Object_140354A00;
struct Object_140355450;
struct Object_140355B70;
struct Object_140355C80;
struct Object_140355F60;
struct Object_1403569B0;
struct Object_14035C1C0_1;
struct Object_14035C520_1;
struct Object_14035C5D0_1;
struct Object_14035C5D0_2;
struct Object_14035C9C0;
struct Object_14035CA20;
struct Object_14035CE50;
struct Object_14035E6F0;
struct Object_14035F4C0;
struct Object_1403621C0_1;
struct Object_140365B90;
struct Object_1403673C0;
struct Object_140367C30;
struct Object_1403684A0_2;
struct Object_1403690C0;
struct Object_14036C280;
struct Object_14036C4E0_3;
struct Object_14036CC60;
struct Object_14036DB00;
struct Object_14036E5A0_9;
struct Object_140370600;
struct Object_1403719D0_4;
struct Object_140371BB0;
struct Object_1403735C0;
struct Object_140377130;
struct Object_140378310;
struct Object_140378490;
struct Object_140379B30;
struct Object_14037A220;
struct Object_14037A410;
struct Object_14037A630;
struct Object_14037F520;
struct Object_14037F5E0;
struct Object_14037F700;
struct Object_14037F7A0;
struct Object_14037F8C0;
struct Object_14037FF70;
struct Object_14037FFF0;
struct Object_14037FFF0_2;
struct Object_140381530_1;
struct Object_140381DA0;
struct Object_140382190;
struct Object_1403823E0;
struct Object_1403837F0;
struct Object_1403851E0;
struct Object_1403851E0_1;
struct Object_140385260;
struct Object_14038F3F0;
struct Object_14038F670;
struct Object_140390B90;
struct Object_140393830;
struct Object_140393B40;
struct Object_140395660;
struct Object_140397840_1;
struct Object_140398240;
struct Object_140398920;
struct Object_140399F60;
struct Object_14039A590;
struct Object_14039AD60;
struct Object_14039B4A0;
struct Object_14039D3B0;
struct Object_14039DD20;
struct Object_14039EB10;
struct Object_1403A0330;
struct Object_1403A06D0;
struct Object_1403A72B0;
struct Object_1403A8960;
struct Object_1403A9870;
struct Object_1403AB0E0;
struct Object_1403ABEB0;
struct Object_1403ABEB0_1;
struct Object_1403AF8E0;
struct Object_1403B0060;
struct Object_1403B1580;
struct Object_1403B8A10;
struct Object_1403B8CA0_6;
struct Object_1403B8CA0_7;
struct Object_1403B9B00_1;
struct Object_1403B9B00_3;
struct Object_1403BB3B0_1;
struct Object_1403BDB90;
struct Object_1403BE120;
struct Object_1403BE1B0;
struct Object_1403BE220_1;
struct Object_1403BE340;
struct Object_1403BEBB0;
struct Object_1403BF1D0;
struct Object_1403BFAF0;
struct Object_1403C0170;
struct Object_1403C0D90;
struct Object_1403C12D0;
struct Object_1403C16F0;
struct Object_1403C17A0;
struct Object_1403C1FD0;
struct Object_1403C2A60;
struct Object_1403C31D0;
struct Object_1403C38B0;
struct Object_1403C40E0_1;
struct Object_1403C40E0_2;
struct Object_1403C5C10;
struct Object_1403C6A90;
struct Object_1403C89F0;
struct Object_1403CDC90;
struct Object_1403CE6C0_2;
struct Object_1403CE6C0_3;
struct Object_1403CEB90;
struct Object_1403D1350;
struct Object_1403D1760;
struct Object_1403D1A80;
struct Object_1403D3110;
struct Object_1403D3740;
struct Object_1403D3840;
struct Object_1403D3880;
struct Object_1403D3B60;
struct Object_1403D4230;
struct Object_1403D42B0;
struct Object_1403D44C0;
struct Object_1403D46C0;
struct Object_1403D4810;
struct Object_1403D4970;
struct Object_1403D5840;
struct Object_1403D58B0;
struct Object_1403D8E70;
struct Object_1403D95B0;
struct Object_1403D9620;
struct Object_1403DB270;
struct Object_1403DCBA0;
struct Object_1403DDDE0;
struct Object_1403DF140;
struct Object_1403DF690;
struct Object_1403E0AD0;
struct Object_1403E2EC0;
struct Object_1403E30E0;
struct Object_1403E30E0_1;
struct Object_1403E41F0;
struct Object_1403E46F0_1;
struct Object_1403E4770;
struct Object_1403E7B90;
struct Object_1403E7CD0;
struct Object_1403E9010;
struct Object_1403EA020_1;
struct Object_1403EB5F0;
struct Object_1403EBE00;
struct Object_1403ED5A0_1;
struct Object_1403F4490;
struct Object_1403F5FD0;
struct Object_1403F6C40;
struct Object_1403FC100;
struct Object_1403FC160;
struct Object_1403FC230;
struct Object_1403FF7F0;
struct Object_1404043D0_9;
struct Object_140405290;
struct Object_140405F00;
struct Object_1404061A0;
struct Object_1404078F0;
struct Object_1404078F0_5;
struct Object_14040C970;
struct Object_14040C970_1;
struct Object_14040C970_2;
struct Object_14040D940;
struct Object_14040DB70;
struct Object_14040DCE0;
struct Object_14040DFB0;
struct Object_14040E680;
struct Object_14040F240;
struct Object_14040F390;
struct Object_14040F760;
struct Object_140411250;
struct Object_140412580;
struct Object_140412BB0_2;
struct Object_140413190;
struct Object_140413BF0;
struct Object_140415DA0;
struct Object_140416A20_1;
struct Object_140416A20_2;
struct Object_140419960;
struct Object_140419F90;
struct Object_14041AA70;
struct Object_14041AFA0;
struct Object_14041B350;
struct Object_14041B940;
struct Object_14041BE50;
struct Object_14041CDC0_2;
struct Object_14041E1D0;
struct Object_140421580;
struct Object_140421910;
struct Object_140422130_3;
struct Object_140426B60;
struct Object_140427D90;
struct Object_14044F180;
struct Object_140468D10;
struct Object_14046CBB0;
struct Object_14046CED0;
struct Object_14046D000;
struct Object_14046D5E0;
struct Object_14046D6B0_4;
struct Object_14046D8F0;
struct Object_14046D8F0_1;
struct Object_14046DA10;
struct Object_14046DDC0;
struct Object_14046E160;
struct Object_14046E6A0;
struct Object_140471D70;
struct Object_140474F70;
struct Object_140474F70_2;
struct Object_140476160;
struct Object_140477560;
struct Object_140479290_3;
struct Object_14047A0B0_2;
struct Object_14047C180;
struct Object_140481A40;
struct Object_140481AD0;
struct Object_140482830_1;
struct Object_140483AD0;
struct Object_140484D80;
struct Object_140485500;
struct Object_140489B00;
struct Object_14048C4A0;
struct Object_14048D4C0;
struct Object_14048DE90;
struct Object_140494310;
struct Object_14049C1C0;
struct Object_14049FD50;
struct Object_1404A0B50_5;
struct Object_1404A0D10;
struct Object_1404A2B40;
struct Object_1404A7260_2;
struct Object_1404A9F60_1;
struct Object_1404AA200;
struct Object_1404AA420;
struct Object_1404AAC00;
struct Object_1404AAC70_1;
struct Object_1404ABDB0;
struct Object_1404ABF50;
struct Object_1404AEA20;
struct Object_1404B0050;
struct Object_1404B02C0_3;
struct Object_1404B3060;
struct Object_1404B73B0;
struct Object_1404B9380;
struct Object_1404B9600;
struct Object_1404BA650;
struct Object_1404C5370;
struct Object_1404C53D0;
struct Object_1404C57A0;
struct Object_1404C69A0;
struct Object_1404C6A00;
struct Object_1404C6EB0;
struct Object_1404C6F30;
struct Object_1404C6FB0;
struct Object_1404C7790;
struct Object_1404CA190;
struct Object_1404CA2D0;
struct Object_1404CA400;
struct Object_1404CA6D0;
struct Object_1404CA6D0_1;
struct Object_1404CA720;
struct Object_1404CA720_1;
struct Object_1404CDEA0;
struct Object_1404D1610;
struct Object_1404D1D80;
struct Object_1404D2370;
struct Object_1404D28A0;
struct Object_1404D2940_1;
struct Object_1404D2BA0;
struct Object_1404D5870;
struct Object_1404D6360;
struct Object_1404DA450;
struct Object_1404DCF40;
struct Object_1404DD4C0;
struct Object_1404E1090_4;
struct Object_1404E5F00;
struct Object_1404EA4F0;
struct Object_1404EA4F0_1;
struct Object_1404EACA0_4;
struct Object_1404EF020;
struct Object_1404F4820;
struct Object_1404F5610;
struct Object_1404F7120;
struct Object_1404F7B60;
struct Object_1404F7C60;
struct Object_1404F7CF0;
struct Object_1404F8570;
struct Object_1404F85B0;
struct Object_1404F86A0;
struct Object_1404F8890;
struct Object_1404F8920;
struct Object_1404F89C0;
struct Object_1404F9060;
struct Object_1404F9150;
struct Object_1404F9280;
struct Object_1404FA610;
struct Object_1404FBF30_7;
struct Object_1405009F0;
struct Object_1405014A0;
struct Object_140502A50;
struct Object_1405030E0;
struct Object_140503740;
struct Object_140503C60;
struct Object_140504CC0;
struct Object_140506FF0;
struct Object_140507970;
struct Object_140509310;
struct Object_140509310_1;
struct Object_140509560;
struct Object_14050A4A0;
struct Object_14050BE60;
struct Object_14050C870;
struct Object_140510FF0;
struct Object_140511BF0;
struct Object_140512D20;
struct Object_140512E70;
struct Object_140513000_1;
struct Object_140513110;
struct Object_140516F40;
struct Object_140517D30;
struct Object_14051EFF0;
struct Object_14051F160;
struct Object_14051F820;
struct Object_140520120;
struct Object_140520580;
struct Object_140521330;
struct Object_140521AB0;
struct Object_1405224A0;
struct Object_140522B00_2;
struct Object_140524260_2;
struct Object_140524C80;
struct Object_140524F40_3;
struct Object_140528FD0;
struct Object_14052D2B0;
struct Object_14052DD90;
struct Object_14052EAB0;
struct Object_140530230;
struct Object_140530480;
struct Object_140530480_1;
struct Object_140530530;
struct Object_1405308E0;
struct Object_140530E30;
struct Object_1405334B0;
struct Object_140533650;
struct Object_140533680;
struct Object_140533780;
struct Object_140533F30;
struct Object_1405347B0;
struct Object_140534DF0;
struct Object_140535190;
struct Object_140535770;
struct Object_140536090;
struct Object_14053BAC0;
struct Object_14053DEB0_3;
struct Object_14053FEB0_3;
struct Object_140540800;
struct Object_140541C30;
struct Object_140543590_1;
struct Object_140547730;
struct Object_140547AA0;
struct Object_140548660;
struct Object_14054A750;
struct Object_14054BD70;
struct Object_14054C700;
struct Object_14054CB00;
struct Object_14054CB00_4;
struct Object_14054D320_7;
struct Object_140550C10;
struct Object_140551BD0;
struct Object_140551CD0_3;
struct Object_140552100_9;
struct Object_140554100;
struct Object_140556F70;
struct Object_140557090;
struct Object_140557280;
struct Object_1405575A0;
struct Object_140558AB0;
struct Object_14055ABC0;
struct Object_14055B990_1;
struct Object_14055C1B0_1;
struct Object_14055CFC0;
struct Object_14055D800;
struct Object_14055D8E0;
struct Object_14055D8E0_2;
struct Object_14055D8E0_3;
struct Object_14055DAE0;
struct Object_14055F850_1;
struct Object_1405626A0;
struct Object_140568130;
struct Object_140568570;
struct Object_14056B730;
struct Object_140570D80_1;
struct Object_140570E70;
struct Object_140571100;
struct Object_140571D30;
struct Object_140571F70;
struct Object_1405729C0;
struct Object_140574BA0_1;
struct Object_140578E70;
struct Object_140579000;
struct Object_14057BCB0_3;
struct Object_14057BCB0_4;
struct Object_14057C860;
struct Object_14057DC90;
struct Object_140580A90_2;
struct Object_140580A90_3;
struct Object_140587CD0;
struct Object_140594230_3;
struct Object_140594230_4;
struct Object_140594230_5;
struct Object_14059A190;
struct Object_14059C440;
struct Object_1405D1180;
struct Object_1405D1210;
struct Object_1405D1570;
struct Object_1405D3210;
struct Object_1405D65D0_1;
struct Object_1405D72E0;
struct Object_1405D8290;
struct Object_1405DA740;
struct Object_1405DED50;
struct Object_1405E48C0;
struct Object_1405E7AB0;
struct Object_1405E7B80;
struct Object_1405E9840;
struct Object_1405F3080;
struct Object_1405F3C90;
struct Object_1405FA800;
struct Object_1405FBEC0;
struct Object_1405FBF10;
struct Object_1405FCCB0;
struct Object_1405FE500;
struct Object_1405FE8D0;
struct Object_140602E10;
struct Object_140605660;
struct Object_1406097B0;
struct Object_14060A150;
struct Object_14060AB70;
struct Object_14060AF20;
struct Object_14060B620;
struct Object_14060BE40;
struct Object_14060C270_1;
struct Object_14060C320;
struct Object_14060F540;
struct Object_14060FBD0;
struct Object_140611590;
struct Object_140616340_4;
struct Object_14061AB90;
struct Object_14061BEF0;
struct Object_14061D060_1;
struct Object_14061DA60;
struct Object_140637E60_1;
struct Object_14063A5A0;
struct Object_14063B980;
struct Object_14063C170_1;
struct Object_14063C590;
struct Object_14063F6D0;
struct Object_140640800;
struct Object_1406408C0;
struct Object_1406408C0_1;
struct Object_140640DC0;
struct Object_140641070_1;
struct Object_1406412E0_1;
struct Object_1406412E0_2;
struct Object_1406413C0;
struct Object_140641400_1;
struct Object_140641400_2;
struct Object_140641550_1;
struct Object_140641550_2;
struct Object_140641860;
struct Object_140641C90;
struct Object_140641D70;
struct Object_14064AAF0;
struct Object_14064AC50;
struct Object_14064FF50_2;
struct Object_140656E30;
struct Object_140656E30_1;
struct Object_140659F60;
struct Object_14065CA70;
struct Object_14065DEA0;
struct Object_14065E1F0_2;
struct Object_14065E7A0;
struct Object_14065F380;
struct Object_140662800;
struct Object_140662800_1;
struct Object_140662800_2;
struct Object_140663C00;
struct Object_140667750;
struct Object_140667A30;
struct Object_1406684D0;
struct Object_140668C20;
struct Object_140669EE0;
struct Object_14066CD00;
struct Object_14066CE20;
struct Object_14066CE20_1;
struct Object_14066E3D0;
struct Object_14066E530;
struct Object_14066EB10;
struct Object_14066F2C0;
struct Object_14066FA50_3;
struct Object_140671760;
struct Object_1406725A0;
struct Object_140672AA0;
struct Object_140672B40;
struct Object_140676740;
struct Object_140676FF0;
struct Object_140677B70_1;
struct Object_140677CB0;
struct Object_140678350;
struct Object_140678970;
struct Object_140679C10;
struct Object_14067A200;
struct Object_14067A420;
struct Object_14067A620;
struct Object_14067A890;
struct Object_14067AC90;
struct Object_14067AD90;
struct Object_14067B530;
struct Object_14067EBB0;
struct Object_1406803E0;
struct Object_140682250;
struct Object_1406879B0;
struct Object_140689430_1;
struct Object_1406946D0;
struct Object_14069B370;
struct Object_14069DC60;
struct Object_14069E540_1;
struct Object_14069F900;
struct Object_1406A0A40_9;
struct Object_1406A3000;
struct Object_1406A31C0;
struct Object_1406A35C0_2;
struct Object_1406A3EF0;
struct Object_1406A3EF0_1;
struct Object_1406A4CF0;
struct Object_1406A4FE0;
struct Object_1406A50C0;
struct Object_1406A7FE0_4;
struct Object_1406A9E80;
struct Object_1406ACD10;
struct Object_1406ACD10_2;
struct Object_1406ACD90;
struct Object_1406ACD90_2;
struct Object_1406ACEA0;
struct Object_1406ACFE0;
struct Object_1406AD060;
struct Object_1406AD1D0_4;
struct Object_1406AD7E0;
struct Object_1406AD7E0_1;
struct Object_1406ADCE0;
struct Object_1406B0700;
struct Object_1406B0750;
struct Object_1406B2710_1;
struct Object_1406B2C40;
struct Object_1406B40B0_1;
struct Object_1406B5FD0;
struct Object_1406BAD40;
struct Object_1406BD0A0_3;
struct Object_1406C4840;
struct Object_1406C5270;
struct Object_1406C6D40;
struct Object_1406C78E0;
struct Object_1406C8590;
struct Object_1406C8590_1;
struct Object_1406C9CB0;
struct Object_1406CA680;
struct Object_1406CACA0_2;
struct Object_1406CB8F0_1;
struct Object_1406D17C0_8;
struct Object_1406D4620;
struct Object_1406DB050;
struct Object_1406DB050_1;
struct Object_1406DB6E0;
struct Object_1406DE5D0;
struct Object_1406E4440;
struct Object_1406E4440_1;
struct Object_1406E5590;
struct Object_1406E5CE0;
struct Object_1406E8560;
struct Object_1406EA510;
struct Object_1406EA6D0;
struct Object_1406EBEB0;
struct Object_1406ECE30_1;
struct Object_1406ED230;
struct Object_1406F9770;
struct Object_1407034E0;
struct Object_1407042E0;
struct Object_140704840;
struct Object_1407054E0;
struct Object_1407122C0_1;
struct Object_140714910;
struct Object_140715350;
struct Object_1407242A0;
struct Object_14072A050_1;
struct Object_14072BEB0;
struct Object_14072C2D0;
struct Object_14072F020;
struct Object_14072F360;
struct Object_1407316C0;
struct Object_140732E40;
struct Object_140732E40_4;
struct Object_140732E40_6;
struct Object_140735120;
struct Object_140736C30;
struct Object_140736CD0;
struct Object_14073B3B0;
struct Object_14073B640;
struct Object_14073B6F0;
struct Object_14073BA90;
struct Object_14073C870;
struct Object_14073F240_1;
struct Object_140740770_1;
struct Object_140740FA0;
struct Object_140741C40_1;
struct Object_140747CD0;
struct Object_1407481A0_1;
struct Object_140748F30;
struct Object_14074B3F0;
struct Object_14074B510;
struct Object_14074C0B0;
struct Object_14074C0D0_1;
struct Object_14074E3A0;
struct Object_140754D70;
struct Object_140755090;
struct Object_140756E30;
struct Object_1407715D0;
struct Object_1407862C0;
struct Object_140829230_3;
struct Object_14085F2F0;
struct Object_140890770_2;
struct Object_140892BD0;
struct Object_1408958B0;
struct Object_14089FBD0;
struct Object_1408A1440;
struct Object_1408A41E0;
struct Object_1408A61C0;
struct Object_1408A73E0;
struct Object_1408A73E0_3;
struct Object_1408B1A40;
struct Object_1408B5030_3;
struct Object_1408BAD80_5;
struct Object_1408BE920_3;
struct Object_1408BE920_4;
struct Object_1408BE920_5;
struct Object_1408C8EB0;
struct Object_1408C8EB0_1;
struct Object_1408C9900;
struct Object_1408E1EE0;
struct Object_1408E3220;
struct Object_1408F38A0_3;
struct Object_1408F3A80;
struct Object_1408F4520;
struct Object_1408F4520_1;
struct Object_1408F4AB0;
struct Object_1409E8B60;
struct Object_140B19450;
struct Object_140F824A0;
struct Object_140F887E0;
struct Object_140FFCDC0_1;
struct Object_140FFCDC0_4;
struct Object_141001F90;
struct Object_141002300;
struct Object_14103D930;
struct Object_14149FC30;
struct Object_141599C20;
struct Object_14159FA30;
struct Object_1415B61E0;
struct Object_1415B66B0;
struct Object_1415B69A0;
struct Object_1415DE930_1;
struct Object_1415EC9C0;
struct Object_1415FD020;
struct Object_141602440;
struct Object_141603AD0;
struct Object_141603B20;
struct Object_14161B5B0;
struct Object_141687A80_1;
struct Object_141692740;
struct Object_14169F8A0;
struct Object_141999910;
struct Object_1419A91F0;
struct Object_1419CFA70;
struct Object_1419EB4A0;
struct Object_1419FA800;
struct Object_1419FC840;
struct Object_141A16B40;
struct Object_141A1EAA0;
struct Object_141A249F0;
struct Object_141A291D0;
struct Object_142E71480;
struct Object_142E88410;
struct Object_1437A95D0;
struct Object_1437ABD90;
struct Object_1437C2130_1;
struct Object_143EAB610;
struct Object_143EAB6B0;
struct Object_143EAB6B0_2;
struct Object_143EACDD0;
struct Object_143EC6F10_2;
struct Object_143EC7C70;
struct Object_143EC8070;
struct Object_143EC85C0;
struct Object_143EC8940;
struct Object_143EC8940_1;
struct Object_143EC8940_2;
struct Object_143ECDF90;
struct Object_143ECE520;
struct Object_143ED1950;
struct Object_143ED1E90_3;
struct Object_143ED5480_2;
struct Object_143EDAC30_4;
struct Object_143EDB550;
struct Object_143EDD880;
struct Object_143EDE7E0_3;
struct Object_143EDED40;
struct Object_143EE5090;
struct Object_143EE8D00_10;
struct Object_143EE9780_1;
struct Object_143EE9850;
struct Object_143EEBBA0;
struct Object_143EECAC0;
struct Object_143EECD50;
struct Object_143EECFC0;
struct Object_143EF1870;
struct Object_143EF4AE0_1;
struct Object_143EF81C0_1;
struct Object_143EFC460_2;
struct Object_143EFF950_9;
struct Object_143F01BE0;
struct Object_143F080B0;
struct Object_143F088D0_1;
struct Object_143F106A0;
struct Object_143F25190;
struct Object_143F25430;
struct Object_143F2D300_1;
struct Object_143F2D9F0;
struct Object_143F3B270;
struct Object_143F459B0;
struct Object_143F4C0C0;
struct Object_143F50570;
struct Object_143F52FE0;
struct Object_143F552C0;
struct Object_143F5EE90;
struct Object_143F60350;
struct Object_143F6BC30;
struct Object_143F76A00;
struct Object_143F777A0;
struct Object_143F790A0_2;
struct Object_143F8E460;
struct Object_143F98490_2;
struct Object_143F9CD40;
struct Object_143F9D0F0_2;
struct Object_143F9D0F0_3;
struct Object_143FA0210;
struct Object_143FA38C0;
struct Object_143FAAA40;
struct Object_143FAB1A0;
struct Object_143FAC1D0_7;
struct Object_143FAE2F0;
struct Object_143FAEC00;
struct Object_143FAF950;
struct Object_143FB35E0;
struct Object_143FB36B0;
struct Object_143FB3E50_4;
struct Object_143FB4580;
struct Object_143FB48D0_1;
struct Object_143FB8570;
struct Object_143FB8570_1;
struct Object_143FB86E0;
struct Object_143FB8990;
struct Object_143FB8990_1;
struct Object_143FB8B60;
struct Object_143FB8B60_1;
struct Object_143FBDB10;
struct Object_143FC11A0;
struct Object_143FC1E10;
struct Object_143FC2900;
struct Object_143FC2D40;
struct Object_143FC4110;
struct Object_143FC5670;
struct Object_143FC5750;
struct Object_143FC6C10;
struct Object_143FC7330;
struct Object_143FC7D50_1;
struct Object_143FC8460;
struct Object_143FCB330_7;
struct Object_143FCC940_3;
struct Object_143FCF700;
struct Object_143FD0550;
struct Object_143FD3BB0;
struct Object_143FD3BB0_1;
struct Object_1442AEA00;
struct UNIT;
struct sub_00000001406DDC50_Exception;

struct Object_14039A590
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    unsigned int n64;                       // 0x64
    char _unk0x68[0x18];
    int n80;                                // 0x80
    char _unk0x84[0x3C];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xB];
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    char _unk0xD4[0xC];
    Object_14063C170_1* pE0;                // 0xE0
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};

struct Object_1437A95D0
{
    void* _unk0x00[2];
};

struct D2StringViewStrc
{
    void* _unk0x00[2];
};

struct Object_14037A410
{
    void* _unk0x00[3];
};

struct Object_140379B30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

struct Object_1404EACA0_4
{
    long long _unk0x00[4];
};

struct D2PointFStrc
{
    float fX;                               // 0x00
    float fY;                               // 0x04
};

struct Object_14089FBD0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    long long _unk0x08[1];
};

struct Object_1407034E0
{
    char _unk0x00[0x24];
    unsigned char a24[80];                  // 0x24
    unsigned short a74[10];                 // 0x74
    int a88[12];                            // 0x88
    char _unk0xB8[0x2];
    unsigned short aBA[15];                 // 0xBA
    int aD8[14];                            // 0xD8
    short n110;                             // 0x110
    char _unk0x112[0x2C];
    short n13E;                             // 0x13E
    char _unk0x140[0xA];
    short n14A;                             // 0x14A
    char _unk0x14C[0xA];
    short n156;                             // 0x156
    char _unk0x158[0x6];
    short n15E;                             // 0x15E
    short n160;                             // 0x160
    char _unk0x162[0xAA];
    short n20C;                             // 0x20C
    char _unk0x20E[0x26];
    unsigned int n234;                      // 0x234
    unsigned int n238;                      // 0x238
};

struct Object_14061AB90
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x8];
    int n50;                                // 0x50
    int n54;                                // 0x54
    char _unk0x58[0x4];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    char _unk0x64[0x4];
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    unsigned char n7C;                      // 0x7C
    int n80;                                // 0x80
    unsigned char n84;                      // 0x84
    char _unk0x85[0x1B];
};

struct Object_1404A0D10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    int n38;                                // 0x38
    char _unk0x3C[0x9];
    unsigned char n45;                      // 0x45
    char _unk0x46[0x8];
    short n4E;                              // 0x4E
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned short n54;                     // 0x54
    unsigned short a56[3];                  // 0x56
    unsigned short n5C;                     // 0x5C
};

struct Object_1407042E0
{
    char _unk0x00[0x2];
    short a02[1];                           // 0x02
    char _unk0x04[0x6];
    short n0A;                              // 0x0A
    short n0C;                              // 0x0C
    short nProgOverlay;                     // 0x0E
    unsigned char a10[1];                   // 0x10
    char _unk0x11[0x7];
    short nStat;                            // 0x18
    short n1A;                              // 0x1A
    short n1C;                              // 0x1C
    char _unk0x1E[0x2];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char a22[1];                   // 0x22
    char _unk0x23[0x3];
    short n26;                              // 0x26
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    short n30;                              // 0x30
    short n32;                              // 0x32
    short n34;                              // 0x34
    char _unk0x36[0x2];
    short n38;                              // 0x38
    short n3A;                              // 0x3A
};

struct Object_1404AEA20
{
    Object_1404AEA20** p00;                 // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x20];
    unsigned int n40;                       // 0x40
    char _unk0x44[0x3C];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

struct Object_1408B5030_3
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    char _unk0x10[0x120];
    long long a130[1];                      // 0x130
};

struct Object_1404F4820
{
    long long _unk0x00[32];
};

struct Object_14041B940
{
    unsigned short n00;                     // 0x00
};

struct Object_140395660
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    void* p10;                              // 0x10
};

struct Object_140419960
{
    long long _unk0x00[4];
};

struct Object_1419A91F0
{
    char _unk0x00[0x1];
};

struct Object_140398240
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

struct Object_14048D4C0
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x28];
};

struct Object_140390B90
{
    char _unk0x00[0x188];
    char aField[1];                         // 0x188
    char _unk0x189[0x35F];
    unsigned char n4E8;                     // 0x4E8
    char _unk0x4E9[0x1F];
    unsigned char n508;                     // 0x508
    char _unk0x509[0x1F];
    unsigned char n528;                     // 0x528
    char _unk0x529[0x1F];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x1F];
    unsigned char n568;                     // 0x568
    char _unk0x569[0x1F];
    unsigned char n588;                     // 0x588
};

struct Object_140510FF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x6];
    unsigned char n12;                      // 0x12
};

struct Object_14067A890
{
    char _unk0x00[0x8];
    Object_140672B40* p08;                  // 0x08
    Object_140672B40* p10;                  // 0x10
};

struct Object_1403719D0_4
{
    char _unk0x00[0x10];
};

struct D2StringStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x18];
};

struct Object_1408F3A80
{
    char _unk0x00[0x24];
};

struct Object_140348EF0
{
    long long _unk0x00[6];
};

struct Object_1403D1760
{
    void* _unk0x00[120];
};

struct Object_1403D4810
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    float f38;                              // 0x38
    char _unk0x3C[0x14];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                      // 0xB4
    char _unk0xB5[0x3];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x307];
    unsigned char n3C0;                     // 0x3C0
};

struct Object_1403C31D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[34];
};

struct Object_1403BDB90
{
    void* _unk0x00[20];
};

struct Object_1405D72E0
{
    Object_1405D1570* p00;                  // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_140672AA0
{
    void* _unk0x00[17];
};

struct Object_140668C20
{
    void* _unk0x00;
    void* p08;                              // 0x08
};

struct Object_140354340
{
    int n00;                                // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                     // 0x0E
};

struct Object_14035E6F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
};

struct Object_14035C9C0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};

struct Object_14066EB10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
};

struct Object_1406725A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1A587];
    unsigned char n1A610;                   // 0x1A610
};

struct Object_1403BEBB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
};

struct Object_140354A00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    long long n28;                          // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31;
    short _unk0x32;
    int _unk0x34;
    void* _unk0x38;
    int n40;                                // 0x40
    int _unk0x44;
    void* _unk0x48;
};

struct Object_14067A200
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    void* p60;                              // 0x60
};

struct Object_1403C1FD0
{
    Object_1403C1FD0* pRoot;                // 0x00
    Object_1403C1FD0* pLeftmost;            // 0x08
    Object_1403C1FD0* pRightmost;           // 0x10
    bool bRed;                              // 0x18
    unsigned long long nSize;               // 0x20
};

struct Object_140571100
{
    void* _unk0x00[4];
};

struct Object_14067AC90
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

struct Object_14067A620
{
    char _unk0x00[0x8];
    Object_140672AA0* p08;                  // 0x08
    Object_140672AA0* p10;                  // 0x10
};

struct Object_1403E41F0
{
    Object_1403D1A80* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_140667750
{
    unsigned char n00;                      // 0x00
};

struct Object_1403C5C10
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

struct Object_1403E2EC0
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_1403DCBA0
{
    void* p00;                              // 0x00
    void* _unk0x08;
};

struct Object_1405D8290
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    float f128;                             // 0x128
    float f12C;                             // 0x12C
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
    char _unk0x46649[0x2EF7];
    void* p49540;                           // 0x49540
    unsigned char n49548;                   // 0x49548
    int n4954C;                             // 0x4954C
};

struct Object_1403C2A60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

struct Object_1403D3B60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x28];
};

struct Object_1403C16F0
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_140672B40
{
    void* _unk0x00[20];
};

struct Object_1403CDC90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    Object_1403CEB90* p20;                  // 0x20
    Object_1403C89F0* p28;                  // 0x28
};

struct Object_14067AD90
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};

struct Object_140678970
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

struct Object_1403B9B00_1
{
    char _unk0x00[0x28];
};

struct Object_140343010
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
};

struct Object_14066E3D0
{
    Object_14063B980* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

struct Object_140679C10
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

struct Object_1403C12D0
{
    Object_1403C12D0() = default;
    explicit Object_1403C12D0(int);
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_140662800
{
    void* _unk0x00[3];
};

struct Object_140669EE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_140682250
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

struct Object_140344DF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    unsigned char n38;                      // 0x38
};

struct Object_14065E7A0
{
    void* _unk0x00[10];
};

struct Object_1403E7CD0
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
};

struct Object_140667A30
{
    unsigned char n00;                      // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
    unsigned char n18;                      // 0x18
};

struct Object_14067A420
{
    char _unk0x00[0x8];
    Object_14067A200* p08;                  // 0x08
    Object_140689430_1* p10;                // 0x10
};

struct Object_14066CE20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    Object_14066CE20_1* p18;                // 0x18
};

struct Object_14046E160
{
    unsigned char n00;                      // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
};

struct Object_140476160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char nField;                   // 0x40
};

struct Object_140346AF0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x98];
    bool bB0;                               // 0xB0
};

struct Object_1403D95B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    int nA8;                                // 0xA8
};

struct Object_140568570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x11F];
    int n3F8;                               // 0x3F8
    int n3FC;                               // 0x3FC
    unsigned char n400;                     // 0x400
};

struct Object_1403D1A80
{
    void* _unk0x00[7];
};

struct Object_140678350
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char a08[16];                  // 0x08
};

struct Object_1403C0D90
{
    long long _unk0x00[16];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
};

struct Object_140568130
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x11F];
    int n3F8;                               // 0x3F8
    int n3FC;                               // 0x3FC
    unsigned char n400;                     // 0x400
    char _unk0x401[0xF];
};

struct Object_140571D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
};

struct Object_14065F380
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0xEF];
    unsigned char nFD;                      // 0xFD
    char _unk0xFE[0x8E];
};

struct Object_1403BFAF0
{
    Object_1403C40E0_2* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    long long n30;                          // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    int n60;                                // 0x60
};

struct Object_1403D46C0
{
    Object_1403D46C0() = default;
    explicit Object_1403D46C0(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

struct Object_1405D3210
{
    void* _unk0x00[3];
};

struct Object_1406879B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_14066CD00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

struct Object_14065DEA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

struct Object_1403D4230
{
    unsigned long long a00[1];              // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
    char _unk0xD08[0x8];
};

struct Object_140343FA0
{
    unsigned long long n00;                 // 0x00
};

struct Object_1403D3840
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

struct Object_1403C40E0_1
{
    void* _unk0x00[2];
};

struct Object_14065E1F0_2
{
    void* _unk0x00[36];
};

struct Object_1403D3110
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_1403D3880
{
    unsigned char a00[16];                  // 0x00
    Object_1403D3110* p10;                  // 0x10
};

struct Object_1403D3740
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[5];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    char _unk0x3D;
    short _unk0x3E;
    unsigned char n40;                      // 0x40
    unsigned int n44;                       // 0x44
    int n48;                                // 0x48
};

struct Object_1406684D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};

struct Object_14066E530
{
    unsigned char n00;                      // 0x00
};

struct Object_140677CB0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1F9E];
    unsigned char n1FA0;                    // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                    // 0x1FC8
};

struct Object_140663C00
{
    void* _unk0x00[2];
};

struct Object_14065CA70
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

struct Object_1403BE120
{
    char _unk0x00[0x28];
};

struct Object_1406803E0
{
    bool b00;                               // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
};

struct Object_14067EBB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_1403BE340
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    void* _unk0x10;
};

struct Object_1403E30E0
{
    void** p00;                             // 0x00
    Object_1403E30E0_1* p08;                // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
};

struct Object_140677B70_1
{
    char _unk0x00[0x1FA0];
    unsigned char n1FA0;                    // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                    // 0x1FC8
};

struct Object_140346B10_2
{
    unsigned char n00;                      // 0x00
};

struct Object_140640800
{
    void* _unk0x00[2];
};

struct Object_140365B90
{
    long long _unk0x00[18];
};

struct Object_1404061A0
{
    void* _unk0x00[17];
};

struct Object_1403DF690
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_1405729C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_140346480
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
    unsigned long long n60;                 // 0x60
    long long n68;                          // 0x68
    int n70;                                // 0x70
};

struct Object_140662800_1
{
    void* _unk0x00[4];
};

#pragma pack(push, 1)
struct Object_140676740
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    int n100;                               // 0x100
    int n104;                               // 0x104
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    long long n224;                         // 0x224
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    long long n234;                         // 0x234
    long long n23C;                         // 0x23C
    char _unk0x244[0x4];
    void* p248;                             // 0x248
};
#pragma pack(pop)

struct Object_1403D9620
{
    Object_1403DF140* p00;                  // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

struct Object_140341AA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2FF];
    int n308;                               // 0x308
    void* p310;                             // 0x310
};

struct Object_1403B8A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
};

struct Object_1405D1180
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x127];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
    char _unk0x46649[0x2F03];
    int n4954C;                             // 0x4954C
};

struct Object_140676FF0
{
    unsigned char n00;                      // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char a40[96];                  // 0x40
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x5F];
    int n160;                               // 0x160
    unsigned char a164[20];                 // 0x164
    int n178;                               // 0x178
    char _unk0x17C[0x4];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x24F];
    long long n3D0;                         // 0x3D0
    float f3D8;                             // 0x3D8
    float f3DC;                             // 0x3DC
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x27];
    long long n408;                         // 0x408
    unsigned char n410;                     // 0x410
    char _unk0x411[0x27];
    long long n438;                         // 0x438
    unsigned char a440[48];                 // 0x440
    int n470;                               // 0x470
};

struct Object_1403E4770
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_1403D58B0
{
    void* p00;                              // 0x00
    Object140BAB830* p08;                   // 0x08
};

struct Object_14066F2C0
{
    int _unk0x00;
    int n04;                                // 0x04
    void* _unk0x08[2];
};

struct Object_140662800_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

struct Object_140370600
{
    void* _unk0x00[3];
};

struct Object_140349500
{
    unsigned char n00;                      // 0x00
    void* p08;                              // 0x08
};

struct Object_1403E0AD0
{
    char n00;                               // 0x00
    char _unk0x01[0x12];
    unsigned char a13[1];                   // 0x13
};

struct Object_14066FA50_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

struct Object_14067B530
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

struct Object_1403C0170
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_140421910
{
    long long _unk0x00[9];
    int n48;                                // 0x48
};

struct Object_14035F4C0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                     // 0x0E
};

struct Object_1403E46F0_1
{
    Object_1403D1760* p00;                  // 0x00
    long long n08;                          // 0x08
};

struct Object_14035CA20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

struct Object_1403C17A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

struct Object_1403BB3B0_1
{
    Object_1403BB3B0_1() = default;
    explicit Object_1403BB3B0_1(int);
    int n00;                                // 0x00
    int n04;                                // 0x04
    long long n08;                          // 0x08
};

struct Object_1405D65D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
};

struct Object_140571F70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
    int n44;                                // 0x44
};

struct Object_1403D1350
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

struct Object_140570E70
{
    Object_140574BA0_1* p00;                // 0x00
    Object_140574BA0_1** p08;               // 0x08
    unsigned char n10;                      // 0x10
};

struct Object_1404AA420
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

struct Object_14056B730
{
    Object_140570D80_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_1403430F0
{
    void* pVtable;                          // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    char aObject[24];                       // 0x10
};

struct Object_1403DDDE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x397];
};

struct Object_1403BF1D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_1405D1210
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

struct Object_14046D8F0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
    void* _unk0x18;
};

struct Object_1403BE220_1
{
    void* p00;                              // 0x00
    void* _unk0x08;
};

struct Object_1403D5840
{
    void * p00[1];                          // 0x00
    char _unk0x08[0xCF8];
    unsigned long long nD00;                // 0xD00
};

struct Object_1409E8B60
{
    char _unk0x00[0xC8];
    int aC8[176];                           // 0xC8
    void* p388;                             // 0x388
};

struct Object_1403690C0
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    unsigned char n10;                      // 0x10
    unsigned int n14;                       // 0x14
    float f18;                              // 0x18
    unsigned int n1C;                       // 0x1C
    unsigned int n20;                       // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    unsigned int n2C;                       // 0x2C
    int n30;                                // 0x30
    char tMember130;                        // 0x34
    char _unk0x35[0x1F];
    int n54;                                // 0x54
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x7];
    int n7C;                                // 0x7C
    unsigned char n80;                      // 0x80
    char _unk0x81[0x467];
    unsigned char n4E8;                     // 0x4E8
};

struct Object_140382190
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
};

struct Object_14037FF70
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

struct Object_140381DA0
{
    void* p00;                              // 0x00
};

struct Object_140517D30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x2];
    unsigned char n22;                      // 0x22
    unsigned char n23;                      // 0x23
    char _unk0x24[0x1C];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
    char _unk0x4B[0x5];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};

struct Object_14037F8C0
{
    void* _unk0x00[15];
};

struct Object_140513110
{
    char _unk0x00[0xE40];
    int nE40;                               // 0xE40
    char _unk0xE44[0xC];
    unsigned char nE50;                     // 0xE50
};

struct At_11
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x8];
    char b;                                 // 0x0B
    char _unk0x0C[0xFF];
    unsigned char n10B;                     // 0x10B
    char _unk0x10C[0x44];
};

struct Object_140504CC0
{
    unsigned short n00;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned short n26;                     // 0x26
    unsigned short n28;                     // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    long long _unk0x50[2];
};

struct Object_140511BF0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    unsigned short n06;                     // 0x06
    void* _unk0x08;
};

struct Object_1405308E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

#pragma pack(push, 1)
struct Object_1403A8960
{
    char _unk0x00[0x1918];
    unsigned char n1918;                    // 0x1918
    char _unk0x1919[0x37];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x643];
    float f1F94;                            // 0x1F94
    char _unk0x1F98[0x750];
    unsigned char n26E8;                    // 0x26E8
    char _unk0x26E9[0x374E7];
    unsigned char n39BD0;                   // 0x39BD0
    char _unk0x39BD1[0x3];
    void* p39BD4;                           // 0x39BD4
};
#pragma pack(pop)

struct Object_140367C30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

struct Object_140399F60
{
    char _unk0x00[0x10];
    int a10[1];                             // 0x10
    char _unk0x14[0x1C];
    unsigned char n30;                      // 0x30
};

struct Object_140522B00_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    void* p20;                              // 0x20
};

#pragma pack(push, 1)
struct Object_1404F9060
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)

struct Object_14073B6F0
{
    char _unk0x00[0x88];
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    char _unk0x94[0x20];
    float fB4;                              // 0xB4
    float fB8;                              // 0xB8
    float fBC;                              // 0xBC
    float fC0;                              // 0xC0
    char _unk0xC4[0x8];
    float fCC;                              // 0xCC
    unsigned char nD0;                      // 0xD0
    float fD4;                              // 0xD4
    unsigned char nD8;                      // 0xD8
    int nValue;                             // 0xDC
    float fE0;                              // 0xE0
    float fE4;                              // 0xE4
    float fE8;                              // 0xE8
    float fEC;                              // 0xEC
    float fF0;                              // 0xF0
    float fF4;                              // 0xF4
    float fF8;                              // 0xF8
    char _unk0xFC[0x4];
    float f100;                             // 0x100
};

struct Object_1403B1580
{
    unsigned char n00;                      // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_14072F020
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};

struct Object_140393830
{
    Object_140382190* pData;                // 0x00
    unsigned long long nSize;               // 0x08
};

struct Object_14037F520
{
    char _unk0x00[0x68];
};

struct Object_140704840
{
    int n00;                                // 0x00
};

struct Object_1403F4490
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

struct Object_14038F3F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};

struct Object_140482830_1
{
    int a00[1];                             // 0x00
};

struct Object_14037A630
{
    void* _unk0x00[3];
};

struct Object_140533680
{
    void* p00;                              // 0x00
};

struct Object_1405E7AB0
{
    char _unk0x00[0x1760];
    unsigned char n1760;                    // 0x1760
};

struct Object_140412580
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x28];
    unsigned char n34;                      // 0x34
};

struct Object_1403673C0
{
    char _unk0x00[0x2E58];
    unsigned char n2E58;                    // 0x2E58
    char _unk0x2E59[0x605B];
    int n8EB4;                              // 0x8EB4
    void* p8EB8;                            // 0x8EB8
    float f8EC0;                            // 0x8EC0
    char _unk0x8EC4[0x1912C];
    unsigned char n21FF0;                   // 0x21FF0
    char _unk0x21FF1[0x1165EE];
    bool b1385DF;                           // 0x1385DF
};

struct Object_140381530_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

#pragma pack(push, 1)
struct Object_14064AC50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0xF3];
};
#pragma pack(pop)

struct Object_14073B3B0
{
    Object_14073B3B0() = default;
    explicit Object_14073B3B0(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

struct Object_140533F30
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_1419FC840
{
    unsigned char n00;                      // 0x00
};

struct Object_14036CC60
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    long long _unk0x08[36];
    char _unk0x128[0x6];
    unsigned short n12E;                    // 0x12E
    unsigned char n130;                     // 0x130
    unsigned char n131;                     // 0x131
    unsigned char n132;                     // 0x132
    unsigned char n133;                     // 0x133
    int n134;                               // 0x134
    int n138;                               // 0x138
};

struct Object_140397840_1
{
    Object_140382190* p00;                  // 0x00
    long long n08;                          // 0x08
};

struct Object_1403823E0
{
    char _unk0x00[0x28];
};

struct Object_140530480
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};

#pragma pack(push, 1)
struct Object_140349E90
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x18];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x17];
    int n39;                                // 0x39
    char _unk0x3D[0x8];
    unsigned char n45;                      // 0x45
    char _unk0x46[0x17];
    unsigned char n5D;                      // 0x5D
    char _unk0x5E[0x2F];
    unsigned char n8D;                      // 0x8D
    unsigned char n8E;                      // 0x8E
    unsigned char n8F;                      // 0x8F
    unsigned char n90;                      // 0x90
    unsigned char n91;                      // 0x91
    unsigned char n92;                      // 0x92
    unsigned char n93;                      // 0x93
    unsigned char n94;                      // 0x94
    unsigned char n95;                      // 0x95
    char _unk0x96[0x3C];
    unsigned char nD2;                      // 0xD2
    char _unk0xD3[0x17];
    int nEA;                                // 0xEA
    unsigned char nEE;                      // 0xEE
    char _unk0xEF[0x1];
    unsigned char nF0;                      // 0xF0
    int nF1;                                // 0xF1
    char _unk0xF5[0x1];
    unsigned char nF6;                      // 0xF6
    unsigned char nF7;                      // 0xF7
    char _unk0xF8[0x5];
    unsigned char nFD;                      // 0xFD
    unsigned char nFE;                      // 0xFE
    unsigned char nFF;                      // 0xFF
    char _unk0x100[0x528];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x17];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x38E];
    unsigned char n9CF;                     // 0x9CF
    unsigned short n9D0;                    // 0x9D0
    char _unk0x9D2[0x172];
    unsigned char nB44;                     // 0xB44
    unsigned char nB45;                     // 0xB45
    unsigned char nB46;                     // 0xB46
    unsigned char nB47;                     // 0xB47
    unsigned char nB48;                     // 0xB48
    int nB49;                               // 0xB49
    char _unk0xB4D[0x1];
    unsigned int nB4E;                      // 0xB4E
    unsigned char nB52;                     // 0xB52
    int nB53;                               // 0xB53
    unsigned char nB57;                     // 0xB57
    unsigned char nB58;                     // 0xB58
    char _unk0xB59[0xA];
    unsigned char nB63;                     // 0xB63
    char _unk0xB64[0x1];
    unsigned char nB65;                     // 0xB65
    char _unk0xB66[0x265];
    unsigned char nDCB;                     // 0xDCB
    char _unk0xDCC[0x1A];
    unsigned char nDE6;                     // 0xDE6
    char _unk0xDE7[0x1075];
    unsigned char n1E5C;                    // 0x1E5C
    unsigned char n1E5D;                    // 0x1E5D
    unsigned char n1E5E;                    // 0x1E5E
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Object_140736C30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    void* p34;                              // 0x34
    char _unk0x3C[0x14];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
};
#pragma pack(pop)

struct Object_140530480_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};

struct Object_14051F160
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x653];
    unsigned char n1FA4;                    // 0x1FA4
    char _unk0x1FA5[0x3];
    unsigned char n1FA8;                    // 0x1FA8
    char _unk0x1FA9[0xDF];
    unsigned char n2088;                    // 0x2088
    char _unk0x2089[0xDF];
    unsigned char n2168;                    // 0x2168
    char _unk0x2169[0xDF];
    unsigned char n2248;                    // 0x2248
    char _unk0x2249[0xDF];
    unsigned char n2328;                    // 0x2328
    char _unk0x2329[0xDF];
    unsigned char n2408;                    // 0x2408
    char _unk0x2409[0x2DF];
    unsigned char n26E8;                    // 0x26E8
    char _unk0x26E9[0x374F7];
    unsigned char n39BE0;                   // 0x39BE0
};

struct D2PointStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

struct Object_140398920
{
    int* p00;                               // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_14048DE90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};

struct Object_140535190
{
    void* p00;                              // 0x00
    Object_140535190* p08;                  // 0x08
    void* p10;                              // 0x10
};

struct Object_14064AAF0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF3];
};

struct Object_14037F5E0
{
    void* _unk0x00[12];
};

struct Object_1406946D0
{
    Object_1406946D0() = default;
    explicit Object_1406946D0(int);
    char _unk0x00;
    char _unk0x01;
    char _unk0x02;
    char _unk0x03;
    char _unk0x04;
    char _unk0x05;
    char _unk0x06;
    char _unk0x07;
    char _unk0x08;
    char _unk0x09;
    char _unk0x0A;
    char _unk0x0B;
};

struct Object_14039B4A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08;
};

struct Object_140506FF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x21F];
    void* p228;                             // 0x228
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
};

struct Object_140503740
{
    Object_140503C60* p00;                  // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

#pragma pack(push, 1)
struct Object_1404FA610
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    int n0A;                                // 0x0A
    int n0E;                                // 0x0E
    char _unk0x12[0x6];
};
#pragma pack(pop)

struct Object_140385260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

struct Object_140378490
{
    Object_140378490() = default;
    explicit Object_140378490(int);
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

struct Object_140520580
{
    Object_140520580() = default;
    explicit Object_140520580(int);
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

struct Object_14037FFF0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

struct Object_1403851E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
};

struct Object_140378310
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

struct Object_14051EFF0
{
    Object_140535770* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x2];
    unsigned char n1A;                      // 0x1A
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    float f28;                              // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};

struct Object_1403AF8E0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

struct Object_1404F9150
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    long long _unk0x08[2];
};

struct Object_14059C440
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_140513000_1
{
    void* p00;                              // 0x00
    void* _unk0x08;
};

struct Object_14037F7A0
{
    void* _unk0x00[242];
};

struct Object_1405E9840
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
};

struct Object_140509560
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

struct Object_1405E7B80
{
    char _unk0x00[0x184C];
    float f184C;                            // 0x184C
    float f1850;                            // 0x1850
};

struct Object_1405334B0
{
    double f00;                             // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                     // 0x0E
};

struct Object_140503C60
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x4C];
};

struct Object_140502A50
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
};

#pragma pack(push, 1)
struct Object_140530E30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    long long n0C;                          // 0x0C
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    char _unk0x6E[0x2];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    int n88;                                // 0x88
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x33];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x107];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0x27];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x107];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x27];
};
#pragma pack(pop)

struct Object_14036DB00
{
    long long n00;                          // 0x00
};

struct Object_14036C280
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_140530530
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
};

struct Object_1403735C0
{
    Object_1403735C0() = default;
    explicit Object_1403735C0(int);
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_14073C870
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x1E];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};

struct Object_1404AAC70_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
};

struct Object_1405E48C0
{
    char _unk0x00[0xD40];
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0x11F];
    unsigned char nE60;                     // 0xE60
    char _unk0xE61[0x937];
    unsigned char n1798;                    // 0x1798
    char _unk0x1799[0xBB];
    unsigned char n1854;                    // 0x1854
    char _unk0x1855[0x3];
    unsigned char n1858;                    // 0x1858
    char _unk0x1859[0xB7];
    unsigned char n1910;                    // 0x1910
    char _unk0x1911[0x7];
    unsigned char n1918;                    // 0x1918
    char _unk0x1919[0x37];
    unsigned char n1950;                    // 0x1950
};

struct Object_14038F670
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};

struct Object_14037F700
{
    void* _unk0x00[26];
};

struct Object_1404BA650
{
    char _unk0x00[0x2];
    short a02[1];                           // 0x02
    char _unk0x04[0x4];
    long long _unk0x08[3];
};

struct Object_1404F7CF0
{
    long long _unk0x00[5];
};

struct Object_14036C4E0_3
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
    unsigned short n122;                    // 0x122
    unsigned char n124;                     // 0x124
    char _unk0x125[0x3];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                     // 0x140
};

struct Object_140516F40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    int n30;                                // 0x30
};

struct Object_140520120
{
    int x;                                  // 0x00
    int y;                                  // 0x04
};

struct Object_14037A220
{
    char _unk0x00[0x28];
};

struct Object_1403FC100
{
    char a00[280];                          // 0x00
    unsigned char n118;                     // 0x118
    char _unk0x119[0x117];
    char a230[8];                           // 0x230
    char _unk0x238[0x38];
};

struct Object_140393B40
{
    Object_14037FFF0_2* pData;              // 0x00
    unsigned long long nSize;               // 0x08
};

struct Object_140736CD0
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

struct Object_14036E5A0_9
{
    unsigned char n00;                      // 0x00
};

struct Object_140512D20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x2F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xC7];
};

struct Object_14050BE60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

struct Object_1403F5FD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

struct Object_14059A190
{
    void* _unk0x00[4];
};

struct Object_14040F390
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    char _unk0x170[0x8];
    void* p178;                             // 0x178
    char _unk0x180[0x330];
    float f4B0;                             // 0x4B0
};

struct Object_141001F90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_14052DD90
{
    char _unk0x00[0xC];
};

struct Object_140507970
{
    Object_140503C60* pData;                // 0x00
    unsigned long long nSize;               // 0x08
};

struct Object_140377130
{
    char _unk0x00;
    unsigned char n01;                      // 0x01
};

struct Object_1405347B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

struct Object_14046CBB0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

struct Object_14033A630
{
    void* _unk0x00[2];
};

struct Object_1405030E0
{
    unsigned char n00;                      // 0x00
};

struct Object_1407054E0
{
    char _unk0x00[0x2];
    char n02;                               // 0x02
    char n03;                               // 0x03
    char n04;                               // 0x04
    char n05;                               // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    unsigned short a08[1];                  // 0x08
    char _unk0x0A[0x6];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    int a14[1];                             // 0x14
    char _unk0x18[0x4];
    unsigned char a1C[1];                   // 0x1C
    int a20[1];                             // 0x20
    char _unk0x24[0x8];
    int a2C[1];                             // 0x2C
    char _unk0x30[0x8];
    unsigned short a38[3];                  // 0x38
    unsigned char a3E[18];                  // 0x3E
    unsigned short a50[18];                 // 0x50
    unsigned short a74[18];                 // 0x74
    int a98[18];                            // 0x98
    int aE0[1];                             // 0xE0
    char _unk0xE4[0x44];
    unsigned short n128;                    // 0x128
    unsigned char n12A;                     // 0x12A
};

#pragma pack(push, 1)
struct Object_140481AD0
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    char _unk0x03[0x1FD];
};
#pragma pack(pop)

struct Object_140521AB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    long long _unk0x48[27];
    unsigned char n120;                     // 0x120
    char _unk0x121[0xDF];
    unsigned char n200;                     // 0x200
    char _unk0x201[0xF];
};

struct Object_14039AD60
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};

struct Object_14052EAB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
};

struct Object_14054C700
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

struct Object_1403F6C40
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[34];
    unsigned char n118;                     // 0x118
};

struct Object_1403FC230
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x11F];
    unsigned char n240;                     // 0x240
};

struct Object_1403FC160
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x5F];
};

struct Object_1403684A0_2
{
    int n00;                                // 0x00
};

struct Object_140534DF0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

#pragma pack(push, 1)
struct Object_140524C80
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    double f04;                             // 0x04
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0xB];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xB];
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    char _unk0x6E[0xA];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned int n88;                       // 0x88
    unsigned char n8C;                      // 0x8C
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Object_140481A40
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1FC];
};
#pragma pack(pop)

struct Object_140530230
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    char _unk0x14[0x4];
};

struct Object_140509310_1
{
    Object_140509310* p00;                  // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};

struct Object_14034D040
{
    char* p00;                              // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_140349160
{
    double f00;                             // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                     // 0x0E
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
};

struct Object_1408958B0
{
    void* p00;                              // 0x00
};

struct Object_1403FF7F0
{
    void* p00;                              // 0x00
    void* _unk0x08;
};

struct Object_14052D2B0
{
    void* _unk0x00[66];
};

struct Object_1404F8920
{
    long long _unk0x00[64];
};

struct Object_1403B0060
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

struct Object_14034BFD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[4];
};

struct Object_14051F820
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x62B];
    float f1F7C;                            // 0x1F7C
    float f1F80;                            // 0x1F80
    float f1F84;                            // 0x1F84
    float f1F88;                            // 0x1F88
    float f1F8C;                            // 0x1F8C
    char _unk0x1F90[0x4];
    float f1F94;                            // 0x1F94
    char _unk0x1F98[0x37C3C];
    float f39BD4;                           // 0x39BD4
    float f39BD8;                           // 0x39BD8
};

struct Object_14035C1C0_1
{
    void* p00;                              // 0x00
};

struct Object_140489B00
{
    int n00;                                // 0x00
};

struct Object_14050A4A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned long long n10;                 // 0x10
    unsigned char n18;                      // 0x18
};

struct Object_1404B9600
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    long long _unk0x08[1];
};

struct Object_140528FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
};

struct Object_1404B02C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4247];
    unsigned char n4250;                    // 0x4250
};

struct Object_140533650
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x27];
    bool b1A8;                              // 0x1A8
};

struct Object_140521330
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x1C];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

struct Object_14073B640
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

struct Object_140485500
{
    char _unk0x00[0x6];
};

struct Object_1404F8890
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x10];
};

struct Object_14039D3B0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x3F];
    unsigned char n42;                      // 0x42
    char _unk0x43[0x42];
    unsigned char a85[1];                   // 0x85
    char _unk0x86[0x4A];
    unsigned char aD0[1];                   // 0xD0
    char _unk0xD1[0x7];
    unsigned char aD8[8];                   // 0xD8
    unsigned char aE0[1];                   // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x8];
    unsigned char aF1[1];                   // 0xF1
    char _unk0xF2[0x8];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x3];
    char aFE[1];                            // 0xFE
    char _unk0xFF[0x9];
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    unsigned char n110;                     // 0x110
    unsigned char n111;                     // 0x111
    char _unk0x112[0xF];
    unsigned char n121;                     // 0x121
    char _unk0x122[0x2];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
    unsigned char n127;                     // 0x127
    char _unk0x128[0x6];
    unsigned char n12E;                     // 0x12E
    char _unk0x12F[0x1A];
    unsigned char n149;                     // 0x149
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    char _unk0x15C[0x2];
    unsigned char n15E;                     // 0x15E
    unsigned char n15F;                     // 0x15F
    char _unk0x160[0x2];
    unsigned char n162;                     // 0x162
    int n164;                               // 0x164
};

struct Object_1404D28A0
{
    void* _unk0x00[2];
};

struct Object_1404B3060
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0xB];
    unsigned char a2B[1];                   // 0x2B
};

struct Object_1403E7B90
{
    long long tMap;                         // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
    float f18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                     // 0x840
};

struct Object_1404D2BA0
{
    Object_1404D2BA0() = default;
    explicit Object_1404D2BA0(int);
    int n00;                                // 0x00
    int _unk0x04;
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};

struct Object_14034EB50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};

struct Object_14072F360
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x17];
    int n4C;                                // 0x4C
};

struct Object_140474F70
{
    unsigned long long n00;                 // 0x00
    Object_140474F70_2** p08;               // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

struct Object_140405290
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

struct Object_14061D060_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_140411250
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    void* p50;                              // 0x50
};

struct Object_14040F760
{
    char _unk0x00[0xD40];
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0x11F];
    unsigned char nE60;                     // 0xE60
    char _unk0xE61[0x9EB];
    unsigned char n184C;                    // 0x184C
    char _unk0x184D[0xC3];
    int n1910;                              // 0x1910
    char _unk0x1914[0x4];
    unsigned char n1918;                    // 0x1918
    char _unk0x1919[0x27];
    unsigned char n1940;                    // 0x1940
    char _unk0x1941[0x3];
    unsigned char n1944;                    // 0x1944
    char _unk0x1945[0x3];
    unsigned char n1948;                    // 0x1948
    char _unk0x1949[0x7];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x5C3];
    unsigned char n1F14;                    // 0x1F14
    char _unk0x1F15[0x4B];
    bool b1F60;                             // 0x1F60
    unsigned char n1F61;                    // 0x1F61
    char _unk0x1F62[0x2];
    unsigned char n1F64;                    // 0x1F64
    char _unk0x1F65[0x3];
    unsigned char n1F68;                    // 0x1F68
    char _unk0x1F69[0x3];
    unsigned char n1F6C;                    // 0x1F6C
    char _unk0x1F6D[0x3];
    unsigned char n1F70;                    // 0x1F70
    char _unk0x1F71[0x3];
    unsigned char n1F74;                    // 0x1F74
    char _unk0x1F75[0x3];
    unsigned char n1F78;                    // 0x1F78
    char _unk0x1F79[0x3];
    unsigned char n1F7C;                    // 0x1F7C
    char _unk0x1F7D[0x3];
    unsigned char n1F80;                    // 0x1F80
    char _unk0x1F81[0x3];
    unsigned char n1F84;                    // 0x1F84
    char _unk0x1F85[0x3];
    unsigned char n1F88;                    // 0x1F88
    char _unk0x1F89[0x3];
    unsigned char n1F8C;                    // 0x1F8C
    char _unk0x1F8D[0x3];
    unsigned char n1F90;                    // 0x1F90
    char _unk0x1F91[0x3];
    unsigned char n1F94;                    // 0x1F94
    char _unk0x1F95[0x3];
    unsigned char n1F98;                    // 0x1F98
    char _unk0x1F99[0x3];
    unsigned char n1F9C;                    // 0x1F9C
    char _unk0x1F9D[0x3];
    unsigned char n1FA0;                    // 0x1FA0
    char _unk0x1FA1[0x3];
    unsigned char n1FA4;                    // 0x1FA4
    char _unk0x1FA5[0x3];
    unsigned char n1FA8;                    // 0x1FA8
    char _unk0x1FA9[0xB7];
    unsigned char n2060;                    // 0x2060
    char _unk0x2061[0x27];
    unsigned char n2088;                    // 0x2088
    char _unk0x2089[0xB7];
    unsigned char n2140;                    // 0x2140
    char _unk0x2141[0x27];
    unsigned char n2168;                    // 0x2168
    char _unk0x2169[0xB7];
    unsigned char n2220;                    // 0x2220
    char _unk0x2221[0x27];
    unsigned char n2248;                    // 0x2248
    char _unk0x2249[0xB7];
    unsigned char n2300;                    // 0x2300
    char _unk0x2301[0x27];
    unsigned char n2328;                    // 0x2328
    char _unk0x2329[0xB7];
    unsigned char n23E0;                    // 0x23E0
    char _unk0x23E1[0x27];
    unsigned char n2408;                    // 0x2408
    char _unk0x2409[0xB7];
    unsigned char n24C0;                    // 0x24C0
    char _unk0x24C1[0x27];
    unsigned char n24E8;                    // 0x24E8
    char _unk0x24E9[0x1FF];
    unsigned char n26E8;                    // 0x26E8
    char _unk0x26E9[0x374E7];
    bool b39BD0;                            // 0x39BD0
    char _unk0x39BD1[0xF];
    unsigned char n39BE0;                   // 0x39BE0
    char _unk0x39BE1[0x2F];
    void* p39C10;                           // 0x39C10
};

struct Object_1403426F0_3
{
    int n00;                                // 0x00
};

struct Object_1404AA200
{
    char _unk0x00[0x70];
};

struct Object_14064FF50_2
{
    long long _unk0x00[1];
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
};

struct Object_1407242A0
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};

#pragma pack(push, 1)
struct Object_1404F8570
{
    Object_1404F8570() = default;
    explicit Object_1404F8570(int);
    char _unk0x00;
    unsigned short n01;                     // 0x01
    int _unk0x03;
    int _unk0x07;
    int _unk0x0B;
    char _unk0x0F;
};
#pragma pack(pop)

struct Object_1404B73B0
{
    Object_14074C0D0_1* p00;                // 0x00
    char _unk0x08[0x40];
    int n48;                                // 0x48
};

struct Object_1403A06D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[255];
    int n800;                               // 0x800
    char _unk0x804[0xC];
};

struct Object_1404ABDB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
};

struct Object_140637E60_1
{
    int n00;                                // 0x00
};

struct Object_14063A5A0
{
    Object_14063B980* p00;                  // 0x00
    Object_14063B980* p08;                  // 0x08
    Object_14063B980* p10;                  // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
};

#pragma pack(push, 1)
struct Object_14049FD50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    char _unk0x0A[0x6];
};
#pragma pack(pop)

struct Object_1404A7260_2
{
    void* _unk0x00[6];
};

struct Object_14061BEF0
{
    Object_14061BEF0() = default;
    explicit Object_14061BEF0(int);
    char _unk0x00;
    char _unk0x01;
    char _unk0x02;
    char _unk0x03;
    char _unk0x04;
    char _unk0x05;
    char _unk0x06;
    char _unk0x07;
    char _unk0x08;
    char _unk0x09;
    char _unk0x0A;
    char _unk0x0B;
    char _unk0x0C;
    char _unk0x0D;
    char _unk0x0E;
    char _unk0x0F;
    unsigned char n10;                      // 0x10
    char _unk0x11;
    char _unk0x12;
    char _unk0x13;
};

#pragma pack(push, 1)
struct Object_1404F7120
{
    Object_1404F7120() = default;
    explicit Object_1404F7120(int);
    char _unk0x00;
    int n01;                                // 0x01
    unsigned short n05;                     // 0x05
    int _unk0x07;
    int _unk0x0B;
    char _unk0x0F;
};
#pragma pack(pop)

struct Object_140468D10
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

struct Object_140494310
{
    int n00;                                // 0x00
    int _unk0x04;
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char* p30;                              // 0x30
    int n38;                                // 0x38
    void* p40;                              // 0x40
    void* _unk0x48;
    void* p50;                              // 0x50
    int n58;                                // 0x58
};

struct Object_143F8E460
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
};

#pragma pack(push, 1)
struct Object_1404F86A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x9];
};
#pragma pack(pop)

struct Object_143EAB610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_14063F6D0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};

struct Object_140611590
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

struct Object_1404FBF30_7
{
    int n00;                                // 0x00
};

struct Object_1404A2B40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    char _unk0x34[0x4];
};

struct Object_14060FBD0
{
    unsigned short n00;                     // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
};

struct Object_1404AAC00
{
    void* _unk0x00;
    unsigned char n08;                      // 0x08
};

struct Object_140641D70
{
    unsigned char n00;                      // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

struct Object_1404ABF50
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};

struct Object_14049C1C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    long long _unk0x48[7];
};

#pragma pack(push, 1)
struct Object_1404F5610
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    int n03;                                // 0x03
    char _unk0x07[0x9];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Object_1404F85B0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)

struct Object_140350C50
{
    void* _unk0x00[2];
};

struct Object_1403D42B0
{
    void* p00[1];                           // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
    char _unk0xD08[0x8];
};

struct Object_1403CE6C0_2
{
    long long _unk0x00[2];
};

struct Object_1403D4970
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

struct Object_1403C6A90
{
    void* p00;                              // 0x00
};

struct Object_1403CE6C0_3
{
    long long _unk0x00[2];
};

struct Object_1403DB270
{
    void* _unk0x00[2];
};

struct Object_14035CE50
{
    void* _unk0x00[2];
};

struct Object_14048C4A0
{
    long long n00;                          // 0x00
};

struct Object_140419F90
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08;
    void* p10;                              // 0x10
};

struct Object_140656E30
{
    char _unk0x00[0x10];
    Object_140656E30_1* p10;                // 0x10
    char _unk0x18[0x19E];
    short n1B6;                             // 0x1B6
    short n1B8;                             // 0x1B8
    unsigned char n1BA;                     // 0x1BA
    unsigned char n1BB;                     // 0x1BB
};

struct Object_1404F9280
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned short n26;                     // 0x26
    unsigned short n28;                     // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    char _unk0x33[0x1];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    unsigned char n4C;                      // 0x4C
};

struct Object_1405014A0
{
    void* p00;                              // 0x00
};

struct Object_14039EB10
{
    char _unk0x00[0x140];
    void* p140;                             // 0x140
};

#pragma pack(push, 1)
struct Object_1405FCCB0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned int n03;                       // 0x03
    unsigned char n07;                      // 0x07
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned short n20;                     // 0x20
};
#pragma pack(pop)

struct Object_14047A0B0_2
{
    void* _unk0x00[4];
};

struct Object_140479290_3
{
    void* _unk0x00[3];
};

struct Object_1404F7B60
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char a0A[61];                  // 0x0A
    unsigned char n47;                      // 0x47
    char _unk0x48[0x108];
};

#pragma pack(push, 1)
struct Object_1404F89C0
{
    Object_1404F89C0() = default;
    explicit Object_1404F89C0(int);
    char _unk0x00;
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    int _unk0x07;
    int _unk0x0B;
    char _unk0x0F;
};
#pragma pack(pop)

struct Object_1404A0B50_5
{
    int n00;                                // 0x00
};

#pragma pack(push, 1)
struct Object_1404F7C60
{
    Object_1404F7C60() = default;
    explicit Object_1404F7C60(int);
    char _unk0x00;
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int _unk0x06;
    int _unk0x0A;
    short _unk0x0E;
};
#pragma pack(pop)

struct Object_14034EB50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x22];
    unsigned char n2B;                      // 0x2B
};

struct Object_14034D8D0
{
    Object_14035C5D0_2* p00;                // 0x00
    Object_14035C5D0_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};

struct Object_1408BE920_5
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                      // 0x90
};

struct Object_143ED1950
{
    void* _unk0x00[68];
};

struct Object_1403EA020_1
{
    int n00;                                // 0x00
};

struct Object_1403B8CA0_6
{
    int n00;                                // 0x00
};

struct Object_140594230_5
{
    int n00;                                // 0x00
};

struct Object_1404078F0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    long long _unk0x20[3];
};

struct Object_14034D200
{
    long long _unk0x00[512];
};

struct Object_140524F40_3
{
    void* p00;                              // 0x00
};

struct Object_1405224A0
{
    void* p00;                              // 0x00
};

struct Object_140524260_2
{
    void* p00;                              // 0x00
};

struct Object_140426B60
{
    long long _unk0x00[23];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x27];
};

struct Object_14040F240
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};

struct Object_1406ACD90
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};

struct Object_14061DA60
{
    char _unk0x00[0x24];
    unsigned char a24[14];                  // 0x24
    short n32;                              // 0x32
    char _unk0x34[0x2];
    short n36;                              // 0x36
    char _unk0x38[0x2];
    unsigned short a3A[3];                  // 0x3A
    unsigned short a40[3];                  // 0x40
    unsigned short a46[4];                  // 0x46
    unsigned short a4E[4];                  // 0x4E
    short n56;                              // 0x56
    char _unk0x58[0x4];
    int a5C[8];                             // 0x5C
    int a7C[1];                             // 0x7C
    char _unk0x80[0x10];
    int a90[1];                             // 0x90
    char _unk0x94[0x10];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x3];
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x3];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                      // 0xB4
    char _unk0xB5[0x7];
    unsigned int nBC;                       // 0xBC
    unsigned char nC0;                      // 0xC0
    unsigned char nC1;                      // 0xC1
    unsigned char nC2;                      // 0xC2
    short nC4;                              // 0xC4
    char _unk0xC6[0x2];
    short nC8;                              // 0xC8
    short nCA;                              // 0xCA
    short nCC;                              // 0xCC
    char _unk0xCE[0x3A];
    int n108;                               // 0x108
    char _unk0x10C[0x34];
    int n140;                               // 0x140
    char _unk0x144[0x14];
    unsigned char n158;                     // 0x158
    unsigned char n159;                     // 0x159
    unsigned char n15A;                     // 0x15A
    unsigned char n15B;                     // 0x15B
    unsigned char n15C;                     // 0x15C
    unsigned char n15D;                     // 0x15D
    unsigned char n15E;                     // 0x15E
    char _unk0x15F[0x41];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
    unsigned char n1A9;                     // 0x1A9
    unsigned char n1AA;                     // 0x1AA
    char _unk0x1AB[0xA];
    unsigned char n1B5;                     // 0x1B5
    char _unk0x1B6[0xF];
    unsigned char n1C5;                     // 0x1C5
    unsigned char n1C6;                     // 0x1C6
    unsigned int n1C8;                      // 0x1C8
};

struct Object_1404CDEA0
{
    char _unk0x00[0x10];
    int a10[1];                             // 0x10
    char _unk0x14[0x1C];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

struct Object_1406BD0A0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

#pragma pack(push, 1)
struct Object_1404D5870
{
    unsigned int n00;                       // 0x00
    unsigned short n04;                     // 0x04
    int n06;                                // 0x06
};
#pragma pack(pop)

struct Object_140471D70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char tName;                    // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char tSet38;                   // 0x38
    char _unk0x39[0x1F];
    unsigned char tSet58;                   // 0x58
    char _unk0x59[0x1F];
    unsigned char tSet78;                   // 0x78
    char _unk0x79[0x1F];
    unsigned char tSet98;                   // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char tSetC0;                   // 0xC0
    char _unk0xC1[0x1F];
    unsigned char tSetE0;                   // 0xE0
    char _unk0xE1[0x1F];
    bool field;                             // 0x100
    int n104;                               // 0x104
};

struct Object_143FAF950
{
    long long _unk0x00[34];
};

struct Object_1404D2940_1
{
    Object_1404D2BA0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x408];
};

struct Object_143FC5750
{
    void* _unk0x00[41];
};

struct Object_140732E40
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

struct Object_140735120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    long long _unk0x08[129];
};

struct Object_14041AA70
{
    void* _unk0x00[2];
};

struct Object_1404DCF40
{
    unsigned int n00;                       // 0x00
};

struct Object_140641860
{
    unsigned char n00;                      // 0x00
    long long n08;                          // 0x08
};

struct Object_140405F00
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x12];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x67];
};

struct Object_143FC1E10
{
    char _unk0x00[0x144];
};

struct Object_14069F900
{
    int n00;                                // 0x00
    int _unk0x04;
};

struct Object_1404C6F30
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

struct Object_14085F2F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned short n10;                     // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D;
    short _unk0x1E;
    unsigned char n20;                      // 0x20
    char _unk0x21;
    short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                      // 0x40
    char _unk0x41;
    short _unk0x42;
    int _unk0x44;
    void* _unk0x48;
};

#pragma pack(push, 1)
struct Object_1406ACEA0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0xF];
};
#pragma pack(pop)

struct Object_143FC7330
{
    Object_143FC5750* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1406F9770
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
};

struct Object_1404C53D0
{
    long long _unk0x00[2];
    unsigned char n10;                      // 0x10
};

struct Object_1406B0700
{
    Object_1406ACD10_2* pData;              // 0x00
    unsigned long long nSize;               // 0x08
};

struct Object_1406B0750
{
    Object_1406ACD90_2* pData;              // 0x00
    unsigned long long nSize;               // 0x08
};

struct Object_1404C6EB0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

struct Object_1408E1EE0
{
    short n00;                              // 0x00
    char _unk0x02[0x12];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x1D];
    unsigned char n32;                      // 0x32
    unsigned char n33;                      // 0x33
    unsigned short n34;                     // 0x34
    unsigned short n36;                     // 0x36
    unsigned short n38;                     // 0x38
    short n3A;                              // 0x3A
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned short n3E;                     // 0x3E
    unsigned short n40;                     // 0x40
    unsigned short n42;                     // 0x42
    char _unk0x44[0xC];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned short n52;                     // 0x52
    char _unk0x54[0xEC];
    char n140;                              // 0x140
    char _unk0x141[0x3];
};

struct Object_143FC2900
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0xF];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x7F];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0xAB];
};

struct Object_1404CA720
{
    Object_1404CA720_1* p00;                // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
};

struct Object_1406ACD10
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};

struct Object_1406ADCE0
{
    Object_1406B2710_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_143FC5670
{
    char _unk0x00[0x148];
};

struct Object_141002300
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_143FC2D40
{
    long long _unk0x00[20];
};

struct Object_143EAB6B0
{
    long long _unk0x00[2];
};

struct Object_1404CA190
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x25F];
    void* p268;                             // 0x268
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                     // 0x278
};

struct Object_1406ACFE0
{
    char _unk0x00[0x19];
};

struct Object_1406AD7E0
{
    Object_1406AD7E0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_143EAB6B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_14046E6A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[11];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
};

struct Object_140640DC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

struct Object_1404C57A0
{
    Object_1404C69A0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1404C6FB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

struct Object_1406AD060
{
    char _unk0x00[0x9];
};

struct Object_14046D5E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[3];
};

struct Object_1404CA400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    void* p128;                             // 0x128
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    unsigned char n138;                     // 0x138
};

struct Object_1405FBF10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_140641C90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[4];
};

struct Object_1404D6360
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
};

struct Object_14046DA10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
};

struct Object_1404C6A00
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char n1A;                      // 0x1A
    unsigned char n1B;                      // 0x1B
    unsigned char n1C;                      // 0x1C
};

struct Object_1406A7FE0_4
{
    char _unk0x00[0x19];
};

struct Object_1404C7790
{
    void* _unk0x00[2];
};

struct Object_1404DD4C0
{
    unsigned int n00;                       // 0x00
};

struct Object_1405FA800
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
    int n10;                                // 0x10
};

struct Object_143FC8460
{
    unsigned char n00;                      // 0x00
    void* p08;                              // 0x08
    unsigned long long n10;                 // 0x10
};

struct Object_1404CA2D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};

struct Object_1404CA6D0
{
    Object_1404CA6D0_1* p00;                // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
};

struct Object_14047C180
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_1437ABD90
{
    long long _unk0x00[12];
};

struct Object_143FC4110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2917];
    unsigned char n2918;                    // 0x2918
    char _unk0x2919[0x17];
    unsigned char n2930;                    // 0x2930
};

struct Object_1405FE8D0
{
    unsigned int n00;                       // 0x00
};

struct Object_14040DCE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

#pragma pack(push, 1)
struct Object_143FC6C10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    void* p0C;                              // 0x0C
    bool b14;                               // 0x14
    short _unk0x15;
    char _unk0x17;
};
#pragma pack(pop)

struct Object_14040E680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

struct Object_140F887E0
{
    void* _unk0x00[3];
};

struct Object_14040DFB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9F];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
    unsigned char nD1;                      // 0xD1
    int nD4;                                // 0xD4
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xF];
    unsigned char n108;                     // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x3];
    unsigned char n13C;                     // 0x13C
    char _unk0x13D[0x7];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x113];
};

struct Object_1404043D0_9
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x20];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    float f34;                              // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x64];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    unsigned char nD1;                      // 0xD1
    int nD4;                                // 0xD4
    char _unk0xD8[0x10];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xB];
    float fF4;                              // 0xF4
    char _unk0xF8[0x40];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xB];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x11B];
};

struct Object_1415B69A0
{
    void* _unk0x00[2];
};

struct Object_1406A4FE0
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    void* p10;                              // 0x10
};

struct Object_1404DA450
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
};

struct Object_14041AFA0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

struct Object_1406B5FD0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

struct Object_14041CDC0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

struct Object_14040D940
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
};

struct Object_140412BB0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct D2RectStrc
{
    D2RectStrc() = default;
    explicit D2RectStrc(int);
    int nA;                                 // 0x00
    int nB;                                 // 0x04
    int nC;                                 // 0x08
    int nD;                                 // 0x0C
};

struct Object_140413190
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    float f38;                              // 0x38
    char _unk0x3C[0x7C];
    int nB8;                                // 0xB8
    char _unk0xBC[0x88];
    unsigned char n144;                     // 0x144
};

struct Object_143FC7D50_1
{
    Object_143FC5750* p00;                  // 0x00
    Object_143FC5750* p08;                  // 0x08
    Object_143FC5750* p10;                  // 0x10
};

struct Object_1406BAD40
{
    long long _unk0x00[8];
};

struct Object_1406A4CF0
{
    Object_1406B2C40* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    void* p10;                              // 0x10
};

struct Object_143FC11A0
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
    char _unk0x14[0x130];
};

struct Object_1406413C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
};

struct Object_14041BE50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_14046DDC0
{
    void* _unk0x00[3];
};

struct Object_140415DA0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

struct Object_140477560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

struct Object_1404C5370
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[5];
};

struct Object_1406A50C0
{
    void* _unk0x00[3];
};

struct Object_1404D2370
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
    void* _unk0x10[2];
};

struct Object_1406A9E80
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_1406408C0
{
    void* p00;                              // 0x00
    Object_1406408C0_1* p08;                // 0x08
    void* p10;                              // 0x10
    Object_1406413C0* p18;                  // 0x18
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
};

struct Object_140748F30
{
    void* _unk0x00[3];
};

struct Object_140554100
{
    long long _unk0x00[32];
};

struct Object_1405F3080
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

struct Object_1404B9380
{
    unsigned short n00;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

struct Object_143F459B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
};

struct Object_14040C970_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

struct Object_1408BAD80_5
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
};

struct Object_14040C970_1
{
    void* _unk0x00[3];
};

struct Object_14055F850_1
{
    void* _unk0x00[4];
};

struct Object_143EDE7E0_3
{
    void* _unk0x00[17];
};

struct Object_143EDB550
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
};

struct Object_1403B9B00_3
{
    void* _unk0x00[5];
};

struct Object_1406AD1D0_4
{
    int n00;                                // 0x00
};

struct Object_14054CB00_4
{
    int n00;                                // 0x00
};

struct Object_140550C10
{
    long long _unk0x00[1];
};

struct Object_14034CA90_2
{
    unsigned char n00;                      // 0x00
};

struct Object_1404D1D80
{
    unsigned char n00;                      // 0x00
};

struct Object_140641070_1
{
    void* _unk0x00[5];
};

struct Object_143EC8070
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0x87];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x8];
    bool bE8;                               // 0xE8
    unsigned char nE9;                      // 0xE9
};

struct Object_140547AA0
{
    char _unk0x00[0x10];
};

struct Object_140541C30
{
    char _unk0x00[0x50];
    int a50[1];                             // 0x50
    char _unk0x54[0x4C];
};

struct Object_1405F3C90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0x3];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x12];
};

struct Object_14053BAC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
};

struct Object_143EC8940
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    void* p50;                              // 0x50
    char _unk0x58[0x8];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    unsigned char n71;                      // 0x71
    char _unk0x72[0x1];
    unsigned char n73;                      // 0x73
    void* p78;                              // 0x78
    unsigned long long n80;                 // 0x80
    unsigned int n88;                       // 0x88
    char _unk0x8C[0x34];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                      // 0xE0
};

struct Object_140540800
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

struct Object_14103D930
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    void* p38;                              // 0x38
};

struct Object_1404EA4F0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0xA0];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
};

struct Object_1404EA4F0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x32C];
    unsigned int n344;                      // 0x344
    unsigned char n348;                     // 0x348
};

struct Object_140548660
{
    unsigned char n00;                      // 0x00
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
    unsigned char n18;                      // 0x18
};

struct Object_140536090
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_14054BD70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_14053FEB0_3* p08;                // 0x08
};

struct Object_14057C860
{
    float f00;                              // 0x00
};

struct Object_143EC7C70
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    void* p48;                              // 0x48
    char a50[136];                          // 0x50
    long long nD8;                          // 0xD8
    unsigned long long nE0;                 // 0xE0
    unsigned char nE8;                      // 0xE8
};

struct Object_141A16B40
{
    void* _unk0x00[7];
    unsigned char n38;                      // 0x38
    char _unk0x39;
    short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40;
    unsigned char n48;                      // 0x48
    char _unk0x49;
    short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
};

struct Object_140547730
{
    unsigned int n00;                       // 0x00
};

struct Object_143EC85C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

struct Object_140543590_1
{
    short n00;                              // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
    unsigned char a04[1];                   // 0x04
};

struct Object_14054A750
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

struct Object_143EC6F10_2
{
    long long _unk0x00[2];
};

struct Object_14053DEB0_3
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08;
};

struct D2VideoReaderStrc
{
    char _unk0x00[0x8];
    Object_1419A91F0* p08;                  // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    unsigned int n34;                       // 0x34
    void* p38;                              // 0x38
};

struct Object_143EC8940_1
{
    Object_141A249F0* p00;                  // 0x00
    Object_143EC8940_2* p08;                // 0x08
    void* p10;                              // 0x10
    long long n18;                          // 0x18
};

struct Object_143F98490_2
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    char _unk0x20[0x30];
    int a50[1];                             // 0x50
};

struct Object_143FB35E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    Object_143FB48D0_1* p58;                // 0x58
    unsigned char n60;                      // 0x60
};

struct Object_143EECAC0
{
    Object_143EEBBA0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_143EECFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    short n84;                              // 0x84
    short n86;                              // 0x86
    short n88;                              // 0x88
    unsigned char n8A;                      // 0x8A
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
    char _unk0x9B[0x5];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                      // 0xD0
};

struct Object_1408C8EB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_143FB36B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};

struct Object_140557280
{
    void* _unk0x00;
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_14055D8E0
{
    void* _unk0x00[3];
};

struct Object_14055DAE0
{
    char _unk0x00[0x4];
};

struct Object_14055ABC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

struct Object_143FBDB10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int n10;                                // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};

struct Object_143FB8B60
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    void* p60;                              // 0x60
};

struct Object_14055D800
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

struct Object_1437C2130_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    int n04;                                // 0x04
    char _unk0x08[0x18];
};

struct Object_143EEBBA0
{
    unsigned char n00;                      // 0x00
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xA3];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};

struct Object_143FA0210
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};

struct Object_143EDED40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

struct Object_140355C80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
};

struct Object_140558AB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

struct Object_143FAAA40
{
    unsigned char n00;                      // 0x00
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    unsigned char a38[24];                  // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    unsigned char a138[164];                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};

struct Object_14069B370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
};

struct Object_1405575A0
{
    void* _unk0x00;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

struct Object_143FA38C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x7];
};

struct Object_143FD3BB0
{
    char _unk0x00[0x58];
};

struct Object_143F3B270
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

struct Object_1408C8EB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_143FB8570_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
};

struct Object_143EF4AE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned short n30;                     // 0x30
    unsigned short n32;                     // 0x32
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xA3];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
};

struct Object_143F25190
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned long long n60;                 // 0x60
};

struct Object_14054D320_7
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};

struct Object_143FB8990
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20;
    unsigned char n28;                      // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    D2ItemsTxt* p40;                        // 0x40
    unsigned char n48;                      // 0x48
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
    char _unk0x51;
    short _unk0x52;
    int _unk0x54;
    void* _unk0x58;
};

struct Object_140747CD0
{
    char a00[8];                            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};

struct Object_143FB4580
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11;
    short _unk0x12;
    int _unk0x14;
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                      // 0x30
    char _unk0x31;
    short _unk0x32;
    int _unk0x34;
    void* _unk0x38[16];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9;
    short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[16];
    unsigned char n140;                     // 0x140
    char _unk0x141;
    short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1;
    short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
};

struct Object_14040C970
{
    void* _unk0x00[3];
};

struct Object_1405626A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

struct Object_140754D70
{
    unsigned char a00[136];                 // 0x00
    unsigned char a88[136];                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x7];
};

struct Object_140755090
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
};

struct Object_1408F4520_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};

struct Object_143F106A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    long long _unk0x10[4];
};

struct Object_14074B510
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
};

struct Object_143F4C0C0
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    char _unk0x10[0x8];
};

struct Object_143F5EE90
{
    char _unk0x00[0x180];
    float f180;                             // 0x180
    void* p188;                             // 0x188
    char _unk0x190[0x8];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
};

struct Object_143FB8B60_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    void* p60;                              // 0x60
};

struct Object_143FAB1A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_14072BEB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    int n184;                               // 0x184
    int n188;                               // 0x188
    char _unk0x18C[0xACC];
    int nC58;                               // 0xC58
    unsigned char nC5C;                     // 0xC5C
    int nC60;                               // 0xC60
    unsigned char nC64;                     // 0xC64
    char _unk0xC65[0x3];
    unsigned char nC68;                     // 0xC68
    char _unk0xC69[0xF];
    int nC78;                               // 0xC78
    int nC7C;                               // 0xC7C
    int nC80;                               // 0xC80
    void* pC88;                             // 0xC88
    void* pC90;                             // 0xC90
    void* pC98;                             // 0xC98
    unsigned char nCA0;                     // 0xCA0
    char _unk0xCA1[0x17];
    void* pCB8;                             // 0xCB8
    unsigned char nCC0;                     // 0xCC0
    unsigned char nCC1;                     // 0xCC1
    char _unk0xCC2[0x8E6];
    float f15A8;                            // 0x15A8
    float f15AC;                            // 0x15AC
    float f15B0;                            // 0x15B0
    float f15B4;                            // 0x15B4
    float f15B8;                            // 0x15B8
    float f15BC;                            // 0x15BC
    float f15C0;                            // 0x15C0
    unsigned char n15C4;                    // 0x15C4
    char _unk0x15C5[0x7];
    unsigned char n15CC;                    // 0x15CC
    char _unk0x15CD[0x7];
    int n15D4;                              // 0x15D4
    int n15D8;                              // 0x15D8
    float f15DC;                            // 0x15DC
    unsigned char n15E0;                    // 0x15E0
};

struct Object_143F52FE0
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
};

struct Object_14072C2D0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                     // 0xB90
};

struct Object_140552100_9
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
    unsigned short n04;                     // 0x04
    short _unk0x06;
};

struct Object_143FB8570
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
};

struct Object_1415B66B0
{
    void* _unk0x00[2];
};

struct Object_1406A31C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    long long _unk0x08[4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
};

struct Object_140484D80
{
    void* _unk0x00[2];
};

struct Object_14054CB00
{
    Object_14055B990_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0xC8];
};

struct Object_143F50570
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    int n558;                               // 0x558
    int n55C;                               // 0x55C
    int n560;                               // 0x560
    int n564;                               // 0x564
    int n568;                               // 0x568
    unsigned char n56C;                     // 0x56C
    char _unk0x56D[0x3];
    unsigned char n570;                     // 0x570
    int n574;                               // 0x574
    int n578;                               // 0x578
    int n57C;                               // 0x57C
    int n580;                               // 0x580
    int n584;                               // 0x584
    int n588;                               // 0x588
    int n58C;                               // 0x58C
    int n590;                               // 0x590
    int n594;                               // 0x594
    unsigned char n598;                     // 0x598
    float f59C;                             // 0x59C
    int n5A0;                               // 0x5A0
    void* p5A8;                             // 0x5A8
    void* p5B0;                             // 0x5B0
    void* p5B8;                             // 0x5B8
    unsigned char n5C0;                     // 0x5C0
    char _unk0x5C1[0xF];
    unsigned char n5D0;                     // 0x5D0
    char _unk0x5D1[0x47];
    void* p618;                             // 0x618
    unsigned char n620;                     // 0x620
    char _unk0x621[0xF];
    void* p630;                             // 0x630
    void* p638;                             // 0x638
    int n640;                               // 0x640
    int n644;                               // 0x644
};

struct Object_143EF1870
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    void* p560;                             // 0x560
    char _unk0x568[0x20];
    Object_14074C0B0* p588;                 // 0x588
};

struct Object_1406A3EF0
{
    Object_1406A3EF0_1* pData;              // 0x00
    unsigned long long nSize;               // 0x08
};

struct Object_143EDD880
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                     // 0x110
};

struct Object_1403851E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_1405009F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

struct Object_143EECD50
{
    unsigned char n00;                      // 0x00
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    Object_143F9D0F0_3* p10;                // 0x10
    Object_143F9D0F0_2* p18;                // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    unsigned char a38[24];                  // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    unsigned char a138[164];                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};

struct Object_140551CD0_3
{
    int n00;                                // 0x00
};

struct Object_143F60350
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    float f08;                              // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
    void* _unk0x10;
};

struct Object_143FCB330_7
{
    Object_143FD3BB0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_143F01BE0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x6F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

struct Object_143FCF700
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};

struct Object_1403837F0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    long long _unk0x08[1];
};

struct Object_1408BE920_3
{
    double f00;                             // 0x00
};

struct Object_143EF81C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08;
};

struct Object_143EE5090
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                     // 0x198
    bool b199;                              // 0x199
    char _unk0x19A[0x36];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x1F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x17];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x17];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

struct Object_143FB8990_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};

struct Object_143F552C0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    unsigned char nB88;                     // 0xB88
    char _unk0xB89[0x7];
    unsigned char nB90;                     // 0xB90
    int nB94;                               // 0xB94
    unsigned char nB98;                     // 0xB98
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    int nBA8;                               // 0xBA8
    int nBAC;                               // 0xBAC
    int nBB0;                               // 0xBB0
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
    int nBBC;                               // 0xBBC
    unsigned char nBC0;                     // 0xBC0
    int nBC4;                               // 0xBC4
    int nBC8;                               // 0xBC8
    int nBCC;                               // 0xBCC
    char _unk0xBD0[0x18];
    int nBE8;                               // 0xBE8
    int nBEC;                               // 0xBEC
    unsigned char nBF0;                     // 0xBF0
    char _unk0xBF1[0x13F];
    unsigned char nD30;                     // 0xD30
    char _unk0xD31[0x7];
    int nD38;                               // 0xD38
    int nD3C;                               // 0xD3C
    unsigned char nD40;                     // 0xD40
    char _unk0xD41[0xF];
    void* pD50;                             // 0xD50
    unsigned char nD58;                     // 0xD58
    unsigned char nD59;                     // 0xD59
    unsigned char nD5A;                     // 0xD5A
    int nD5C;                               // 0xD5C
    void* pD60;                             // 0xD60
    void* pD68;                             // 0xD68
};

struct Object_140557090
{
    char _unk0x00[0x4];
};

struct Object_143ECDF90
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
    unsigned char n1A4;                     // 0x1A4
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x194];
    char a340[8];                           // 0x340
};

struct Object_143F080B0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x4F];
    unsigned char nE8;                      // 0xE8
};

struct Object_1415B61E0
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    char _unk0x180[0x10];
    void* p190;                             // 0x190
    char _unk0x198[0x18];
    void* p1B0;                             // 0x1B0
};

struct Object_140FFCDC0_1
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x3E];
};

struct Object_1408F4520
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};

struct Object_143F76A00
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    void* p08;                              // 0x08
};

struct Object_1406A3000
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x23];
};

struct Object_143F777A0
{
    long long n00;                          // 0x00
};

struct Object_1407715D0
{
    char _unk0x00[0x6C4];
    int n6C4;                               // 0x6C4
};

struct Object_14074E3A0
{
    char a00[8];                            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};

struct Object_143FAEC00
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
    void* _unk0x18;
};

struct Object_142E71480
{
    void* _unk0x00[4];
};

struct Object_1406A35C0_2
{
    unsigned char a00[136];                 // 0x00
    unsigned char a88[136];                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

struct Object_143F2D9F0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x277];
    void* p3E0;                             // 0x3E0
    void* p3E8;                             // 0x3E8
    char _unk0x3F0[0xC];
    int n3FC;                               // 0x3FC
};

struct Object_14055D8E0_3
{
    void* _unk0x00[3];
};

struct Object_141599C20
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

struct Object_14074B3F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

struct Object_140FFCDC0_4
{
    long long _unk0x00[6];
};

struct Object_1408BE920_4
{
    long long n00;                          // 0x00
};

struct Object_143F9CD40
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    short n24;                              // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x67];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x8F];
    unsigned char n128;                     // 0x128
};

struct Object_14055C1B0_1
{
    int n00;                                // 0x00
};

struct Object_140892BD0
{
    void* _unk0x00[2];
};

struct Object_1406B40B0_1
{
    void* _unk0x00[3];
};

struct Object_14055D8E0_2
{
    void* _unk0x00[3];
};

struct Object_143FD3BB0_1
{
    Object_143FD3BB0* p00;                  // 0x00
    Object_143FD3BB0* p08;                  // 0x08
    Object_143FD3BB0* p10;                  // 0x10
};

struct Object_1404A9F60_1
{
    void* _unk0x00[3];
};

struct Object_140551BD0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
    char _unk0x58[0x78];
    void* pD0;                              // 0xD0
};

struct Object_143ED1E90_3
{
    void* p00;                              // 0x00
};

struct Object_140740FA0
{
    char _unk0x00[0x1];
};

struct Object_1405DA740
{
    void* _unk0x00[2];
};

struct Object_14040DB70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    float f34;                              // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    long long _unk0x40[2];
    unsigned char n50;                      // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
};

struct Object_141687A80_1
{
    void* _unk0x00[3];
};

struct Object_14069DC60
{
    Object_14069DC60() = default;
    explicit Object_14069DC60(int);
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
};

struct Object_140616340_4
{
    int n00;                                // 0x00
};

struct Object_140413BF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1407122C0_1* p10;                // 0x10
    int n18;                                // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x1C];
};

struct Object_140416A20_1
{
    void* _unk0x00[2];
};

struct Object_14041E1D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_140416A20_2
{
    void* _unk0x00[2];
};

struct Object_14041B350
{
    char _unk0x00[0x100];
};

struct Object_140352C00_2
{
    int n00;                                // 0x00
};

struct Object_140355450
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

struct Object_1403569B0
{
    void* _unk0x00;
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_140355F60
{
    Object_14035C520_1* p00;                // 0x00
    char _unk0x08[0x8];
    Object_14035C520_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

struct Object_1403ABEB0
{
    void** p00;                             // 0x00
    Object_1403ABEB0_1* p08;                // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
};

struct Object_140355B70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
};

struct Object_1403A9870
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
};

struct Object_140351330
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned long long n10;                 // 0x10
};

struct Object_140348D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[2];
};

struct Object_140578E70
{
    int n00;                                // 0x00
};

struct Object_140483AD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    char _unk0x14[0x10C];
};

struct Object_1406E4440_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};

struct Object_1406EBEB0
{
    unsigned char n00;                      // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};

struct Object_14046CED0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

struct Object_1406DE5D0
{
    long long _unk0x00[26];
};

struct Object_14060AF20
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
};

struct Object_1406C9CB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};

struct Object_1406C78E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    unsigned char a1C[12];                  // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};

struct Object_1406E5590
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x9D7];
};

struct sub_00000001406DDC50_Exception
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_1406E8560
{
    char _unk0x00[0x13C];
    unsigned char n13C;                     // 0x13C
    char _unk0x13D[0x93];
    unsigned char n1D0;                     // 0x1D0
};

struct Object_14060AB70
{
    Object_14060C320* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1406CACA0_2
{
    char _unk0x00[0xC];
};

struct Object_14060A150
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};

#pragma pack(push, 1)
struct Object_140421580
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2F];
    unsigned char n32;                      // 0x32
    char _unk0x33[0x63];
    unsigned char n96;                      // 0x96
    unsigned char n97;                      // 0x97
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned short n9A;                     // 0x9A
    short n9C;                              // 0x9C
    int n9E;                                // 0x9E
    unsigned char nA2;                      // 0xA2
    int aA3[1];                             // 0xA3
    char _unk0xA7[0x8];
    unsigned char aAF[1];                   // 0xAF
    char _unk0xB0[0x3];
    unsigned short nB3;                     // 0xB3
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
    unsigned short nB7;                     // 0xB7
    unsigned short nB9;                     // 0xB9
    int nBB;                                // 0xBB
    int nBF;                                // 0xBF
    unsigned short nC3;                     // 0xC3
    unsigned short nC5;                     // 0xC5
    int nC7;                                // 0xC7
    int aCB[1];                             // 0xCB
    char _unk0xCF[0x4];
    unsigned char nD3;                      // 0xD3
    unsigned char nD4;                      // 0xD4
};
#pragma pack(pop)

struct Object_1406DB6E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    int n1C;                                // 0x1C
};

struct Object_14060B620
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10;
};

struct Object_14060C270_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};

struct Object_1406CA680
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08;
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    int n1C;                                // 0x1C
};

struct Object_1406DB050
{
    char _unk0x00[0x28];
};

struct Object_1406E4440
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x9D7];
};

struct Object_1405FBEC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
    int _unk0x4C;
    float f50;                              // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
};

struct Object_1406EA6D0
{
    char _unk0x00[0x8];
    Object_1406ECE30_1* p08;                // 0x08
    Object_1406DE5D0* p10;                  // 0x10
};

struct Object_14060F540
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    unsigned long long n10;                 // 0x10
};

struct Object_1406CB8F0_1
{
    void* _unk0x00[6];
};

struct Object_1406D4620
{
    unsigned char n00;                      // 0x00
    void* p08;                              // 0x08
};

struct Object_1406C8590
{
    Object_1406C8590_1* pData;              // 0x00
    unsigned long long nSize;               // 0x08
};

struct Object_1406EA510
{
    char _unk0x00[0x8];
    Object_1406ED230* p08;                  // 0x08
    Object_1406ED230* p10;                  // 0x10
};

struct Object_140605660
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
    char _unk0x20[0x8];
    float f28;                              // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    unsigned short n34;                     // 0x34
    unsigned short n36;                     // 0x36
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    unsigned char n40;                      // 0x40
};

struct Object_143FAE2F0
{
    void* _unk0x00[2];
};

struct Object_140602E10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    float f38;                              // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x5F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x2F];
};

struct Object_1406E5CE0
{
    char _unk0x00[0x8];
    Object_1406E5590* p08;                  // 0x08
    Object_1406E4440* p10;                  // 0x10
};

struct Object_1406C6D40
{
    char _unk0x00[0x34];
};

struct Object_1406D17C0_8
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

struct Object_1406097B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10;
};

struct Object_140427D90
{
    int a00[1];                             // 0x00
    int a04[1];                             // 0x04
    char _unk0x08[0x62C];
    int a634[1];                            // 0x634
    char _unk0x638[0x388];
    int n9C0;                               // 0x9C0
};

struct Object_14060C320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

struct Object_1406DB050_1
{
    Object_1406DB050* p00;                  // 0x00
    Object_1406DB050* p08;                  // 0x08
    Object_1406DB050* p10;                  // 0x10
};

struct Object_14060BE40
{
    long long _unk0x00[7];
    float f38;                              // 0x38
};

struct Object_1403E9010
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    char _unk0x0C[0x38C];
    unsigned char n398;                     // 0x398
    unsigned char n399;                     // 0x399
};

struct Object_1403A0330
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10;
};

struct Object_14039DD20
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
};

struct Object_140659F60
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
};

struct Object_1404078F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    int n118;                               // 0x118
    char _unk0x11C[0x4];
};

struct Object_140422130_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

struct Object_1406C5270
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3B];
    unsigned char a74[1];                   // 0x74
};

struct Object_1403BE1B0
{
    char n00;                               // 0x00
};

struct Object_1403B8CA0_7
{
    int n00;                                // 0x00
};

struct Object_1403363A0
{
    Object_1403C38B0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF7];
};

struct Object_1408E3220
{
    unsigned long long n00;                 // 0x00
};

struct Object_1405DED50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

struct Object_1408B1A40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_1407481A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

struct Object_140512E70
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
};

struct Object_14055CFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10;
};

struct Object_1408C9900
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

struct Object_1404E1090_4
{
    void* _unk0x00[2];
};

struct Object_14046D8F0_1
{
    void* _unk0x00[3];
};

struct Object_14046D6B0_4
{
    void* _unk0x00[2];
};

struct Object_140371BB0
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x6];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x4];
    unsigned char n12;                      // 0x12
    char _unk0x13[0xC1];
    short aD4[1];                           // 0xD4
    char _unk0xD6[0x6];
    short aDC[1];                           // 0xDC
    char _unk0xDE[0x6];
    short aE4[1];                           // 0xE4
    char _unk0xE6[0x17];
    unsigned char nFD;                      // 0xFD
    char _unk0xFE[0x27];
    unsigned char n125;                     // 0x125
    char _unk0x126[0x27];
    unsigned char n14D;                     // 0x14D
    char _unk0x14E[0x2E];
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    char _unk0x184[0x4];
    unsigned char n188;                     // 0x188
};

struct Object_1405FE500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
};

struct Object_1403A72B0
{
    char aValue[40];                        // 0x00
    bool bSet;                              // 0x28
    char _unk0x29[0x7];
};

struct Object_143EFC460_2
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    unsigned char nC0;                      // 0xC0
};

struct Object_143EE9850
{
    char _unk0x00[0x1A0];
    Object_143EE8D00_10* p1A0;              // 0x1A0
    char _unk0x1A8[0x8];
    Object_1415FD020* p1B0;                 // 0x1B0
    char _unk0x1B8[0x20];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x1F];
    void* p1F8;                             // 0x1F8
    unsigned char n200;                     // 0x200
    char _unk0x201[0xD7];
    unsigned char n2D8;                     // 0x2D8
    unsigned char n2D9;                     // 0x2D9
};

struct Object_143F088D0_1
{
    void* _unk0x00[2];
};

struct Object_140580A90_2
{
    void* _unk0x00[3];
};

struct Object_140587CD0
{
    void* _unk0x00[3];
};

struct Object_140740770_1
{
    long long _unk0x00[2];
};

struct Object_143EFF950_9
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

struct Object_140580A90_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

struct Object_143F790A0_2
{
    long long _unk0x00[32];
};

struct Object_1408A73E0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};

struct Object_1407316C0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

struct Object_1408A41E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int _unk0x24;
    unsigned char n28;                      // 0x28
    char _unk0x29;
    short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};

struct Object_1408A61C0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

struct Object_1408A1440
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18;
};

struct Object_143FB3E50_4
{
    unsigned char n00;                      // 0x00
    Object_143FCC940_3* p08;                // 0x08
};

struct Object_140641550_2
{
    void* _unk0x00[3];
};

struct Object_140641550_1
{
    void* _unk0x00[3];
};

struct Object_143FD0550
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

struct Object_1404B0050
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    unsigned int n5C;                       // 0x5C
    int n60;                                // 0x60
    unsigned int n64;                       // 0x64
    int n68;                                // 0x68
    unsigned int n6C;                       // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    long long a80[1];                       // 0x80
};

struct Object_141692740
{
    void* _unk0x00[6];
};

struct Object_140F824A0
{
    void* _unk0x00[48];
};

struct Object_1406A0A40_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    float f34;                              // 0x34
};

struct Object_14069E540_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

struct Object_143ED5480_2
{
    void* p00;                              // 0x00
};

struct Object_14073F240_1
{
    void* _unk0x00[5];
};

struct D2RosterUnitStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
    int nId;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned short n58;                     // 0x58
    unsigned short wPartyId;                // 0x5A
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    void* p70;                              // 0x70
    Object_14050C870* pNodes;               // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    unsigned short n88;                     // 0x88
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x3];
    unsigned char n8E;                      // 0x8E
    char _unk0x8F[0x1B];
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x54];
    unsigned char nFF;                      // 0xFF
    char _unk0x100[0x38];
    void* p138;                             // 0x138
    void* p140;                             // 0x140
    void* p148;                             // 0x148
};

struct Object_1403EBE00
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
};

struct Object_1403ED5A0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};

struct Object_1403EB5F0
{
    unsigned char n00;                      // 0x00
};

struct Object_140756E30
{
    void* _unk0x00[3];
};

struct Object_1407862C0
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    short _unk0x12;
    int _unk0x14;
    void* _unk0x18[31];
    unsigned char n110;                     // 0x110
    char _unk0x111;
    short _unk0x112;
    int _unk0x114;
    void* _unk0x118;
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
    unsigned char n122;                     // 0x122
    char _unk0x123;
    unsigned char n124;                     // 0x124
    unsigned short n126;                    // 0x126
    unsigned char n128;                     // 0x128
    char _unk0x129;
    short _unk0x12A;
    int _unk0x12C;
    void* _unk0x130[2];
    unsigned char n140;                     // 0x140
    char _unk0x141;
    short _unk0x142;
    int _unk0x144;
    void* _unk0x148[367];
    unsigned char nCC0;                     // 0xCC0
    char _unk0xCC1;
    short _unk0xCC2;
    int _unk0xCC4;
    void* _unk0xCC8[7];
    unsigned char nD00;                     // 0xD00
    char _unk0xD01;
    short _unk0xD02;
    int _unk0xD04;
    void* _unk0xD08;
    unsigned char nD10;                     // 0xD10
    char _unk0xD11;
    short _unk0xD12;
    int _unk0xD14;
    void* _unk0xD18;
    unsigned char nD20;                     // 0xD20
    char _unk0xD21;
    short _unk0xD22;
    int _unk0xD24;
    void* _unk0xD28[7];
    unsigned char nD60;                     // 0xD60
    char _unk0xD61;
    short _unk0xD62;
    int _unk0xD64;
    void* _unk0xD68[7];
    int nDA0;                               // 0xDA0
    unsigned char nDA4;                     // 0xDA4
    char _unk0xDA5;
    short _unk0xDA6;
    void* _unk0xDA8;
    int _unk0xDB0;
    unsigned char nDB4;                     // 0xDB4
    char _unk0xDB5;
    short _unk0xDB6;
    void* _unk0xDB8[3];
    int _unk0xDD0;
    unsigned char nDD4;                     // 0xDD4
    char _unk0xDD5;
    short _unk0xDD6;
    void* _unk0xDD8;
    int _unk0xDE0;
    unsigned char nDE4;                     // 0xDE4
    char _unk0xDE5;
    short _unk0xDE6;
    unsigned char nDE8;                     // 0xDE8
    char _unk0xDE9;
    short _unk0xDEA;
    int _unk0xDEC;
    unsigned char nDF0;                     // 0xDF0
    char _unk0xDF1;
    char _unk0xDF2;
    unsigned char nDF3;                     // 0xDF3
    int _unk0xDF4;
    void* _unk0xDF8;
};

struct Object_140829230_3
{
    long long _unk0x00[5];
};

struct Object_143EDAC30_4
{
    int n00;                                // 0x00
};

struct Object_1403D44C0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

struct Object_1403D8E70
{
    unsigned long long a00[1];              // 0x00
    unsigned long long a08[1];              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xCE7];
    long long nD00;                         // 0xD00
};

struct Object_140715350
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
    D2SeedStrc* p20;                        // 0x20
    int n28;                                // 0x28
    Object_140714910* p30;                  // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

struct Object_14046D000
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

struct Object_1404EF020
{
    float r;                                // 0x00
    float g;                                // 0x04
    float b;                                // 0x08
    float a;                                // 0x0C
};

struct Object_143F6BC30
{
    int n00;                                // 0x00
};

struct Object_140732E40_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

struct Object_140732E40_6
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

struct Object_140890770_2
{
    unsigned char n00;                      // 0x00
};

struct Object_14073BA90
{
    float f00;                              // 0x00
};

struct Object_143FAC1D0_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x6];
    unsigned char n09;                      // 0x09
};

struct Object_140641400_2
{
    void* _unk0x00[3];
};

struct Object_1406412E0_2
{
    void* _unk0x00[3];
};

struct Object_140641400_1
{
    void* _unk0x00[3];
};

struct Object_1406412E0_1
{
    void* _unk0x00[3];
};

#pragma pack(push, 1)
struct Object_1406C4840
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    unsigned char a1C[12];                  // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)

struct Object_140594230_4
{
    int n00;                                // 0x00
};

struct Object_140594230_3
{
    void* p00;                              // 0x00
};

struct Object_1408A73E0_3
{
    long long _unk0x00[8];
};

struct Object_1404D1610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xF];
};

struct Object_143EE9780_1
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    char _unk0x04[0x30];
    unsigned char n34;                      // 0x34
};

struct Object_14072A050_1
{
    char _unk0x00[0x8];
};

struct Object_143F2D300_1
{
    long long _unk0x00[5];
};

struct Object_143F25430
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
};

struct Object_143FB86E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

struct Object_14057BCB0_3
{
    unsigned char n00;                      // 0x00
};

struct Object_140579000
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    short n04;                              // 0x04
};

struct Object_14057BCB0_4
{
    unsigned char n00;                      // 0x00
};

struct Object_14057DC90
{
    unsigned char n00;                      // 0x00
};

struct Object_1408F38A0_3
{
    void* _unk0x00;
    int n08;                                // 0x08
};

struct Object_140671760
{
    void* _unk0x00[16];
    int n80;                                // 0x80
    int _unk0x84;
    void* _unk0x88[14];
    int _unk0xF8;
    unsigned short nFC;                     // 0xFC
    short _unk0xFE;
    void* _unk0x100[5];
    int _unk0x128;
    short _unk0x12C;
    short n12E;                             // 0x12E
    void* _unk0x130;
    short _unk0x138;
    unsigned char n13A;                     // 0x13A
    char _unk0x13B;
    int _unk0x13C;
    void* _unk0x140[15];
    int _unk0x1B8;
    unsigned char n1BC;                     // 0x1BC
};

struct Object_1403AB0E0
{
    void* _unk0x00[2];
};

struct Object_14063C590
{
    void* _unk0x00[3];
};

struct D2WidgetMessageStrc
{
    Object_140355C80 t00;                   // 0x00
    Object_140355C80 t88;                   // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

struct Object_143ECE520
{
    Object_140355C80 t00;                   // 0x00
};

#pragma pack(push, 1)
struct Object_140533780
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    char _unk0x38[0x50];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x13];
    unsigned char a9C[16];                  // 0x9C
    Object_143F088D0_1 tAC;                 // 0xAC
    char _unk0xBC[0x1];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x2];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x8];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x3];
    unsigned char nEC;                      // 0xEC
    char _unk0xED[0x1B];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x3B];
    unsigned char n144;                     // 0x144
    char _unk0x145[0xF];
    unsigned char n154;                     // 0x154
    char _unk0x155[0x13];
    int a168[1];                            // 0x168
    char _unk0x16C[0x4];
    void* p170;                             // 0x170
    void* pChild;                           // 0x178
    char _unk0x180[0x8];
    int n188;                               // 0x188
    char _unk0x18C[0x4];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x17];
    unsigned char a1B0[8];                  // 0x1B0
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0x1A];
    unsigned char n1F6;                     // 0x1F6
    unsigned char n1F7;                     // 0x1F7
    int n1F8;                               // 0x1F8
    int n1FC;                               // 0x1FC
    void* p200;                             // 0x200
    float f208;                             // 0x208
    unsigned char n20C;                     // 0x20C
    char _unk0x20D[0x3];
    void* p210;                             // 0x210
    char _unk0x218[0x20];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x60];
    unsigned char n299;                     // 0x299
    char _unk0x29A[0x16];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x4F];
    void* p300;                             // 0x300
    int n308;                               // 0x308
    char _unk0x30C[0x4];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x123];
    int n434;                               // 0x434
    char _unk0x438[0x8];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    Object_1415EC9C0* p450;                 // 0x450
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
    char _unk0x479[0xBB];
    D2RectStrc t534;                        // 0x534
    void* p544;                             // 0x544
    char _unk0x54C[0xC];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x4F];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x1B];
    int n5C4;                               // 0x5C4
    int n5C8;                               // 0x5C8
    char _unk0x5CC[0xC];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x57];
    unsigned char n630;                     // 0x630
    unsigned char n631;                     // 0x631
    unsigned char n632;                     // 0x632
    char _unk0x633[0x47];
    bool b67A;                              // 0x67A
    char _unk0x67B[0x2];
    unsigned char n67D;                     // 0x67D
    char _unk0x67E[0x2];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x17];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x27];
    unsigned char n6C0;                     // 0x6C0
    char _unk0x6C1[0x9F];
    int n760;                               // 0x760
    char _unk0x764[0x84];
    unsigned char n7E8;                     // 0x7E8
    char _unk0x7E9[0x3];
    unsigned char n7EC;                     // 0x7EC
    char _unk0x7ED[0xB];
    unsigned char n7F8;                     // 0x7F8
    char _unk0x7F9[0x1F];
    unsigned char n818;                     // 0x818
    char _unk0x819[0x17];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    void* p868;                             // 0x868
    unsigned char n870;                     // 0x870
    char _unk0x871[0x3];
    float f874;                             // 0x874
    char _unk0x878[0x10];
    void* p888;                             // 0x888
    Object_14074C0B0* p890;                 // 0x890
    char _unk0x898[0x80];
    unsigned char n918;                     // 0x918
    char _unk0x919[0xF];
    unsigned char n928;                     // 0x928
    char _unk0x929[0x37];
    int n960;                               // 0x960
    int n964;                               // 0x964
    int n968;                               // 0x968
    int n96C;                               // 0x96C
    char _unk0x970[0x1C0];
    Object_143ED1E90_3 tB30;                // 0xB30
    char _unk0xB38[0x50];
    int nB88;                               // 0xB88
    unsigned char nB8C;                     // 0xB8C
    char _unk0xB8D[0xF];
    unsigned char nB9C;                     // 0xB9C
    char _unk0xB9D[0xF];
    unsigned char nBAC;                     // 0xBAC
    char _unk0xBAD[0xF];
    unsigned char nBBC;                     // 0xBBC
    char _unk0xBBD[0xF];
    unsigned char nBCC;                     // 0xBCC
    char _unk0xBCD[0xF];
    unsigned char nBDC;                     // 0xBDC
    char _unk0xBDD[0x13];
    Object_140741C40_1* pBF0;               // 0xBF0
    void* pBF8;                             // 0xBF8
    char _unk0xC00[0x8];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x17C];
    int nD94;                               // 0xD94
    bool bD98;                              // 0xD98
};
#pragma pack(pop)

struct Object_140556F70
{
    char _unk0x00[0x4];
    Object_140557090 t04;                   // 0x04
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
};
