// --- CMAKE generated variables for your plugin

#include "pluginstructures.h"

#ifndef _plugindescription_h
#define _plugindescription_h

#define QUOTE(name) #name
#define STR(macro) QUOTE(macro)
#define AU_COCOA_VIEWFACTORY_STRING STR(AU_COCOA_VIEWFACTORY_NAME)
#define AU_COCOA_VIEW_STRING STR(AU_COCOA_VIEW_NAME)

// --- AU Plugin Cocoa View Names (flat namespace)
#define AU_COCOA_VIEWFACTORY_NAME AUCocoaViewFactory_D6A7AC6DA93B4FB49EDDE2892216E5D8
#define AU_COCOA_VIEW_NAME AUCocoaView_D6A7AC6DA93B4FB49EDDE2892216E5D8

// --- BUNDLE IDs (MacOS Only)
const char* kAAXBundleID = "y.aax.volume.bundleID";
const char* kAUBundleID = "y.au.volume.bundleID";
const char* kVST3BundleID = "y.vst3.volume.bundleID";

// --- Plugin Names
const char* kPluginName = "volume";
const char* kShortPluginName = "volume";
const char* kAUBundleName = "volume";
const char* kAAXBundleName = "volume";
const char* kVSTBundleName = "volume";

// --- bundle name helper
inline static const char* getPluginDescBundleName()
{
#ifdef AUPLUGIN
	return kAUBundleName;
#endif

#ifdef AAXPLUGIN
	return kAAXBundleName;
#endif

#ifdef VSTPLUGIN
	return kVSTBundleName;
#endif

	// --- should never get here
	return kPluginName;
}

// --- Plugin Type
const pluginType kPluginType = pluginType::kFXPlugin;

// --- VST3 UUID
const char* kVSTFUID = "{D6A7AC6D-A93B-4FB4-9EDD-E2892216E5D8}";

// --- 4-char codes
const int32_t kFourCharCode = '4mF6';
const int32_t kAAXProductID = 'kL02';
const int32_t kManufacturerID = 'VNDR';

// --- Vendor information
const char* kVendorName = "Y";
const char* kVendorURL = "www.yourcompany.com";
const char* kVendorEmail = "help@yourcompany.com";

// --- Plugin Options
const bool kProcessFrames = true;
const uint32_t kBlockSize = DEFAULT_AUDIO_BLOCK_SIZE;
const bool kWantSidechain = false;
const uint32_t kLatencyInSamples = 0;
const double kTailTimeMsec = 0.000;
const bool kVSTInfiniteTail = false;
const bool kVSTSAA = false;
const uint32_t kVST3SAAGranularity = 1;
const uint32_t kAAXCategory = 0;

#endif


