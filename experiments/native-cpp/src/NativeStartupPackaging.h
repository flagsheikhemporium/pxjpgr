// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#pragma once

#include <QJsonArray>
#include <QJsonObject>
#include <QString>

namespace NativeStartupPackaging {

QString appUserModelId();
QString executableName();
QJsonObject desktopEntrypointContract();
QJsonObject serviceEntrypointContract();
QJsonObject cppStartupPackagingContract();
QJsonArray requiredStartupSuppressionEnv();
QJsonArray releaseSmokeCommands();
bool startupSuppressionEnvIsRequired(const QString &name);

} // namespace NativeStartupPackaging
