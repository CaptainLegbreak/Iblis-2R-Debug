// Source/D2Render/texture_cache.cpp
// D2R 91923 Debug - 178 functions, 58,860 bytes
//
// STATUS: stub - addresses and sizes only, no reconstruction yet

// 0x0000000142D75A50
// TextureData::Block - 656 bytes
// Blizzard: TextureData::Block
//   line 378 of texture_cache.cpp: "TextureData::Block"
//   line 391 of texture_cache.cpp: "Lock s_uploadQueueMutex"
//   line 409 of texture_cache.cpp: "Lock s_uploadQueueMutex"

// 0x0000000142D75CF0
// sub_0000000142D75CF0 - 155 bytes

// 0x0000000142D75DA0
// sub_0000000142D75DA0 - 169 bytes

// 0x0000000142D75E50
// sub_0000000142D75E50 - 306 bytes
// Blizzard: blz_release
//   line 523 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"
//   line 538 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D75F90
// sub_0000000142D75F90 - 292 bytes

// 0x0000000142D760C0
// sub_0000000142D760C0 - 756 bytes

// 0x0000000142D763C0
// sub_0000000142D763C0 - 2426 bytes

// 0x0000000142D76D40
// TextureCache::Tick - 566 bytes
// void __cdecl TextureCache::Tick(void)
//   line 2289 of texture_cache.cpp
//   line 2292 of texture_cache.cpp: "Lock s_uploadQueueMutex"

// 0x0000000142D76F80
// sub_0000000142D76F80 - 708 bytes

// 0x0000000142D77250
// sub_0000000142D77250 - 58 bytes

// 0x0000000142D77290
// TextureCache::AreAnyTexturesStreaming - 350 bytes
// Blizzard: TextureCache::AreAnyTexturesStreaming
//   line 2371 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"

// 0x0000000142D77400
// sub_0000000142D77400 - 92 bytes

// 0x0000000142D77470
// sub_0000000142D77470 - 294 bytes

// 0x0000000142D775A0
// TextureCache::FindOrLoadTexture - 81 bytes
// class blz::intrusive_ptr<struct TextureData> __cdecl TextureCache::FindOrLoadTexture(const char *)
//   line 2596 of texture_cache.cpp

// 0x0000000142D77600
// sub_0000000142D77600 - 51 bytes

// 0x0000000142D77640
// sub_0000000142D77640 - 61 bytes

// 0x0000000142D77690
// TextureCache::FindRuntimeTexture - 885 bytes
// class blz::intrusive_ptr<struct TextureData> __cdecl TextureCache::FindRuntimeTexture(const char *)
//   line 2645 of texture_cache.cpp
//   line 2650 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"
//   line 2664 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D77A10
// TextureCache::FindOrLoadTextureArray - 471 bytes
// class blz::intrusive_ptr<struct TextureData> __cdecl TextureCache::FindOrLoadTextureArray(const char *,const char **,unsigned int,enum pmTextureState,bool)
//   line 2613 of texture_cache.cpp
//   line 2617 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"

// 0x0000000142D77BF0
// sub_0000000142D77BF0 - 338 bytes

// 0x0000000142D77D50
// sub_0000000142D77D50 - 41 bytes

// 0x0000000142D77DE0
// TextureCache::WatchReloaded - 571 bytes
// Blizzard: TextureCache::WatchReloaded
//   line 2712 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D78030
// sub_0000000142D78030 - 121 bytes

// 0x0000000142D780B0
// sub_0000000142D780B0 - 679 bytes

// 0x0000000142D78360
// sub_0000000142D78360 - 949 bytes

// 0x0000000142D78720
// sub_0000000142D78720 - 378 bytes

// 0x0000000142D788A0
// sub_0000000142D788A0 - 527 bytes

// 0x0000000142D78AC0
// sub_0000000142D78AC0 - 211 bytes

// 0x0000000142D78BA0
// sub_0000000142D78BA0 - 108 bytes

// 0x0000000142D78C20
// sub_0000000142D78C20 - 243 bytes

// 0x0000000142D78D20
// sub_0000000142D78D20 - 328 bytes

// 0x0000000142D78E70
// sub_0000000142D78E70 - 270 bytes

// 0x0000000142D78FB0
// UploadTexture - 971 bytes
// void __cdecl UploadTexture(const class blz::intrusive_ptr<struct TextureData> &,const struct pmTextureAsset &,int)
//   line 560 of texture_cache.cpp

// 0x0000000142D79390
// sub_0000000142D79390 - 152 bytes

// 0x0000000142D79430
// GetTextureDesc - 821 bytes
// class blz::optional<struct ExtendedTextureDesc> __cdecl GetTextureDesc(const char *)
//   line 695 of texture_cache.cpp
//   line 717 of texture_cache.cpp: "Meta cache miss"

// 0x0000000142D79770
// sub_0000000142D79770 - 229 bytes

// 0x0000000142D79860
// sub_0000000142D79860 - 205 bytes

// 0x0000000142D79940
// sub_0000000142D79940 - 315 bytes

// 0x0000000142D79A90
// sub_0000000142D79A90 - 41 bytes

// 0x0000000142D79AC0
// CreateTextureAndView - 2216 bytes
// Blizzard: CreateTextureAndView
//   line 906 of texture_cache.cpp: "CreateTexture Allocate"
//   line 921 of texture_cache.cpp: "device->CreateTexture"
//   line 936 of texture_cache.cpp: "device->CreateTexture"
//   line 950 of texture_cache.cpp: "device->CreateTextureView"

// 0x0000000142D7A370
// PopulateTextureHandleTextureAndView - 2432 bytes
// Blizzard: PopulateTextureHandleTextureAndView
//   line 1130 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"

// 0x0000000142D7AD00
// CreateTextureDataFromFile - 893 bytes
// bool __cdecl CreateTextureDataFromFile(const class blz::basic_embedded_string<char,155,struct blz::char_traits<char>,class blz::allocator<char> > &,const class blz::intrusive_ptr<struct TextureData> &)
//   line 1206 of texture_cache.cpp
//   line 1217 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"

// 0x0000000142D7B090
// CreateTextureFromFileDDS - 3501 bytes
// Blizzard: CreateTextureFromFileDDS
//   line 1794 of texture_cache.cpp: "UploadTextureMips"

// 0x0000000142D7BE50
// CreateTextureDataArrayFromFiles - 4414 bytes
// bool __cdecl CreateTextureDataArrayFromFiles(const class blz::intrusive_ptr<struct TextureData> &,class blz::basic_embedded_string<char,155,struct blz::char_traits<char>,class blz::allocator<char> >,const char **,unsigned int,enum pmTextureState)
//   line 1290 of texture_cache.cpp
//   line 1538 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"
//   line 1543 of texture_cache.cpp: "Request Files"
//   line 1585 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D7CFA0
// UploadTextureDataFromFile - 646 bytes
// Blizzard: UploadTextureDataFromFile
//   line 1141 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"
//   line 1198 of texture_cache.cpp: "Lock s_uploadQueueMutex"

// 0x0000000142D7D230
// ReloadTextureData - 517 bytes
// Blizzard: ReloadTextureData
//   line 1858 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"

// 0x0000000142D7D440
// ReloadTextureDataArray - 762 bytes
// Blizzard: ReloadTextureDataArray
//   line 1893 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"
//   line 1905 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D7D740
// ProcessDirtyReloads - 2230 bytes
// Blizzard: ProcessDirtyReloads
//   line 1934 of texture_cache.cpp: "Lock s_watchedFileDataMutex"
//   line 1949 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"
//   line 1963 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D7E000
// sub_0000000142D7E000 - 110 bytes

// 0x0000000142D7E080
// WatchFile - 397 bytes
// Blizzard: WatchFile
//   line 2035 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D7E220
// sub_0000000142D7E220 - 58 bytes

// 0x0000000142D7E260
// sub_0000000142D7E260 - 511 bytes

// 0x0000000142D7E470
// sub_0000000142D7E470 - 81 bytes

// 0x0000000142D7E4D0
// sub_0000000142D7E4D0 - 233 bytes

// 0x0000000142D7E5C0
// sub_0000000142D7E5C0 - 1272 bytes
// class blz::intrusive_ptr<struct TextureData> __cdecl FindOrLoadTextureInternal<bool(__cdecl &)(const class blz::basic_embedded_string<char,155,struct blz::char_traits<char>,class blz::allocator<char> > &,const class blz::intrusive_ptr<struct TextureData> &)>(const char *,bool (__cdecl &)(const class blz::basic_embedded_string<char,155,struct blz::char_traits<char>,class blz::allocator<char> > &,const class blz::intrusive_ptr<struct TextureData> &))
//   line 2422 of texture_cache.cpp
//   line 2472 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"
//   line 2483 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"
//   line 2513 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"

// 0x0000000142D7EAC0
// sub_0000000142D7EAC0 - 1186 bytes
// class blz::intrusive_ptr<struct TextureData> __cdecl FindOrLoadTextureInternal<class TextureCache::FindOrLoadTextureArray::<lambda_44c487f70cba5317967da84c07be5261>&>(const char *,class TextureCache::FindOrLoadTextureArray::<lambda_44c487f70cba5317967da84c07be5261> &)
//   line 2422 of texture_cache.cpp
//   line 2472 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"
//   line 2483 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"
//   line 2513 of texture_cache.cpp: "Lock s_loadedTextureDataMutex"

// 0x0000000142D81770
// sub_0000000142D81770 - 91 bytes

// 0x0000000142D817F0
// sub_0000000142D817F0 - 131 bytes

// 0x0000000142D821C0
// sub_0000000142D821C0 - 136 bytes

// 0x0000000142D82910
// sub_0000000142D82910 - 108 bytes

// 0x0000000142D833F0
// sub_0000000142D833F0 - 1307 bytes

// 0x0000000142D83A60
// sub_0000000142D83A60 - 23 bytes

// 0x0000000142D83A80
// sub_0000000142D83A80 - 92 bytes

// 0x0000000142D83B00
// sub_0000000142D83B00 - 73 bytes

// 0x0000000142D83B60
// sub_0000000142D83B60 - 474 bytes

// 0x0000000142D844A0
// sub_0000000142D844A0 - 146 bytes

// 0x0000000142D84720
// sub_0000000142D84720 - 69 bytes

// 0x0000000142D84AA0
// sub_0000000142D84AA0 - 69 bytes

// 0x0000000142D85530
// sub_0000000142D85530 - 519 bytes

// 0x0000000142D85840
// sub_0000000142D85840 - 92 bytes

// 0x0000000142D85940
// sub_0000000142D85940 - 92 bytes

// 0x0000000142D85EE0
// sub_0000000142D85EE0 - 418 bytes

// 0x0000000142D86160
// sub_0000000142D86160 - 84 bytes

// 0x0000000142D86240
// sub_0000000142D86240 - 84 bytes

// 0x0000000142D86390
// sub_0000000142D86390 - 102 bytes

// 0x0000000142D86410
// sub_0000000142D86410 - 155 bytes

// 0x0000000142D864E0
// sub_0000000142D864E0 - 165 bytes

// 0x0000000142D86660
// sub_0000000142D86660 - 85 bytes

// 0x0000000142D87760
// sub_0000000142D87760 - 59 bytes

// 0x0000000142D877E0
// sub_0000000142D877E0 - 68 bytes

// 0x0000000142D878C0
// sub_0000000142D878C0 - 42 bytes

// 0x0000000142D88280
// sub_0000000142D88280 - 140 bytes

// 0x0000000142D88530
// sub_0000000142D88530 - 156 bytes

// 0x0000000142D88600
// sub_0000000142D88600 - 38 bytes

// 0x0000000142D888B0
// sub_0000000142D888B0 - 86 bytes

// 0x0000000142D894C0
// sub_0000000142D894C0 - 139 bytes

// 0x0000000142D89570
// sub_0000000142D89570 - 105 bytes

// 0x0000000142D89820
// sub_0000000142D89820 - 696 bytes

// 0x0000000142D89B90
// sub_0000000142D89B90 - 613 bytes

// 0x0000000142D8A200
// sub_0000000142D8A200 - 85 bytes

// 0x0000000142D8A270
// sub_0000000142D8A270 - 128 bytes

// 0x0000000142D8A310
// sub_0000000142D8A310 - 128 bytes

// 0x0000000142D8A540
// sub_0000000142D8A540 - 394 bytes

// 0x0000000142D8A730
// sub_0000000142D8A730 - 275 bytes

// 0x0000000142D8AB40
// sub_0000000142D8AB40 - 100 bytes

// 0x0000000142D8ABC0
// sub_0000000142D8ABC0 - 96 bytes

// 0x0000000142D8AF00
// sub_0000000142D8AF00 - 211 bytes

// 0x0000000142D8B010
// sub_0000000142D8B010 - 254 bytes

// 0x0000000142D8B150
// sub_0000000142D8B150 - 162 bytes

// 0x0000000142D8B220
// sub_0000000142D8B220 - 213 bytes

// 0x0000000142D8B4F0
// sub_0000000142D8B4F0 - 114 bytes

// 0x0000000142D8B610
// sub_0000000142D8B610 - 108 bytes

// 0x0000000142D8B770
// sub_0000000142D8B770 - 90 bytes

// 0x0000000142D8B860
// sub_0000000142D8B860 - 152 bytes

// 0x0000000142D8B9E0
// sub_0000000142D8B9E0 - 139 bytes

// 0x0000000142D8BC20
// sub_0000000142D8BC20 - 176 bytes

// 0x0000000142D8BDE0
// sub_0000000142D8BDE0 - 157 bytes

// 0x0000000142D8C1A0
// sub_0000000142D8C1A0 - 37 bytes

// 0x0000000142D8D2B0
// sub_0000000142D8D2B0 - 86 bytes

// 0x0000000142D8D320
// sub_0000000142D8D320 - 71 bytes

// 0x0000000142D8D380
// sub_0000000142D8D380 - 24 bytes

// 0x0000000142D8D930
// sub_0000000142D8D930 - 78 bytes

// 0x0000000142D8DA30
// sub_0000000142D8DA30 - 97 bytes

// 0x0000000142D8DC80
// sub_0000000142D8DC80 - 156 bytes

// 0x0000000142D8DD50
// sub_0000000142D8DD50 - 115 bytes

// 0x0000000142D8DE70
// sub_0000000142D8DE70 - 64 bytes

// 0x0000000142D8DEC0
// sub_0000000142D8DEC0 - 124 bytes

// 0x0000000142D8E150
// sub_0000000142D8E150 - 78 bytes

// 0x0000000142D8E260
// sub_0000000142D8E260 - 63 bytes

// 0x0000000142D8E2E0
// sub_0000000142D8E2E0 - 65 bytes

// 0x0000000142D8ED20
// sub_0000000142D8ED20 - 61 bytes

// 0x0000000142D8F000
// sub_0000000142D8F000 - 95 bytes

// 0x0000000142D8F080
// sub_0000000142D8F080 - 529 bytes

// 0x0000000142D8F320
// sub_0000000142D8F320 - 146 bytes

// 0x0000000142D8F3E0
// sub_0000000142D8F3E0 - 105 bytes

// 0x0000000142D8F670
// sub_0000000142D8F670 - 101 bytes

// 0x0000000142D8F6F0
// sub_0000000142D8F6F0 - 48 bytes

// 0x0000000142D8F730
// sub_0000000142D8F730 - 367 bytes

// 0x0000000142D8F900
// sub_0000000142D8F900 - 338 bytes

// 0x0000000142D8FBF0
// sub_0000000142D8FBF0 - 15 bytes

// 0x0000000142D8FCC0
// sub_0000000142D8FCC0 - 81 bytes

// 0x0000000142D90330
// sub_0000000142D90330 - 52 bytes

// 0x0000000142D90720
// sub_0000000142D90720 - 145 bytes

// 0x0000000142D90820
// sub_0000000142D90820 - 1435 bytes
// Blizzard: CreateTextureDataArrayFromFiles::<lambda_3409ab7ca48e45060bca68a2ff011171>::operator ()
//   line 1393 of texture_cache.cpp: "CreateTextureDataArrayFromFiles - Callback"
//   line 1411 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"
//   line 1474 of texture_cache.cpp: "Lock s_uploadQueueMutex"
//   line 1494 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"

// 0x0000000142D90F30
// sub_0000000142D90F30 - 273 bytes

// 0x0000000142D91110
// sub_0000000142D91110 - 396 bytes

// 0x0000000142D91330
// sub_0000000142D91330 - 181 bytes

// 0x0000000142D915A0
// sub_0000000142D915A0 - 373 bytes

// 0x0000000142D91780
// sub_0000000142D91780 - 66 bytes

// 0x0000000142D91A20
// sub_0000000142D91A20 - 287 bytes

// 0x0000000142D91C00
// sub_0000000142D91C00 - 363 bytes
// Blizzard: CreateTextureDataFromFile::<lambda_8d2cc3601569043b14d508ed391b6d92>::operator ()
//   line 1231 of texture_cache.cpp: "CreateTextureDataFromFile - Callback"
//   line 1241 of texture_cache.cpp: "Shared Lock s_loadedTextureDataMutex"

// 0x0000000142D91E10
// sub_0000000142D91E10 - 66 bytes

// 0x0000000142D92080
// sub_0000000142D92080 - 119 bytes
// Blizzard: SetupFileReloadCallback::<lambda_9de5843317894a64fe58b1c70fb5a424>::operator ()
//   line 2026 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D92210
// sub_0000000142D92210 - 94 bytes

// 0x0000000142D92520
// sub_0000000142D92520 - 60 bytes

// 0x0000000142D927E0
// sub_0000000142D927E0 - 80 bytes

// 0x0000000142D92890
// sub_0000000142D92890 - 150 bytes

// 0x0000000142D92D00
// sub_0000000142D92D00 - 59 bytes

// 0x0000000142D92FA0
// sub_0000000142D92FA0 - 210 bytes

// 0x0000000142D930B0
// sub_0000000142D930B0 - 152 bytes

// 0x0000000142D93170
// sub_0000000142D93170 - 68 bytes

// 0x0000000142D931D0
// sub_0000000142D931D0 - 97 bytes

// 0x0000000142D93490
// sub_0000000142D93490 - 76 bytes

// 0x0000000142D93550
// sub_0000000142D93550 - 76 bytes

// 0x0000000142D935B0
// sub_0000000142D935B0 - 76 bytes

// 0x0000000142D936A0
// sub_0000000142D936A0 - 701 bytes

// 0x0000000142D93D00
// sub_0000000142D93D00 - 570 bytes

// 0x0000000142D94100
// sub_0000000142D94100 - 45 bytes

// 0x0000000142D94200
// sub_0000000142D94200 - 17 bytes

// 0x0000000142D94220
// sub_0000000142D94220 - 90 bytes

// 0x0000000142D944D0
// sub_0000000142D944D0 - 72 bytes

// 0x0000000142D94530
// sub_0000000142D94530 - 56 bytes

// 0x0000000142D94580
// sub_0000000142D94580 - 84 bytes

// 0x0000000142D94750
// DebugTextureMipLevel::SetMode - 482 bytes
// Blizzard: DebugTextureMipLevel::SetMode
//   line 318 of texture_cache.cpp: "Lock s_watchedFileDataMutex"

// 0x0000000142D94F80
// sub_0000000142D94F80 - 383 bytes

// 0x0000000142D98F70
// sub_0000000142D98F70 - 42 bytes

// 0x0000000142D98FB0
// sub_0000000142D98FB0 - 49 bytes

// 0x0000000142D99030
// sub_0000000142D99030 - 49 bytes

// 0x0000000142D99070
// sub_0000000142D99070 - 49 bytes

// 0x0000000142D990B0
// sub_0000000142D990B0 - 49 bytes

// 0x0000000142D993A0
// sub_0000000142D993A0 - 22 bytes

// 0x0000000142D99C50
// sub_0000000142D99C50 - 70 bytes

// 0x0000000142D99DB0
// sub_0000000142D99DB0 - 36 bytes

// 0x0000000142D9B3E0
// sub_0000000142D9B3E0 - 193 bytes

// 0x0000000142D9B4E0
// sub_0000000142D9B4E0 - 146 bytes

// 0x0000000142D9BCD0
// sub_0000000142D9BCD0 - 260 bytes

// 0x0000000142D9BE20
// sub_0000000142D9BE20 - 214 bytes

// 0x0000000142D9C3D0
// sub_0000000142D9C3D0 - 245 bytes

// 0x0000000142D9DA90
// sub_0000000142D9DA90 - 65 bytes
