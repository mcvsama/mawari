// vim:ts=4

// Qt:
#include <QCoreApplication>
#include <QImageReader>
#include <QStringList>

// Standard:
#include <iostream>


int
main (int argc, char* argv[])
{
	// Query the same reader plugins as Mawari, without requiring a display server.
	QCoreApplication application (argc, argv);
	QStringList types;
	for (auto const& type: QImageReader::supportedMimeTypes())
		if (type.startsWith ("image/"))
			types.append (QString::fromLatin1 (type));
	types.removeDuplicates();
	types.sort();
	if (types.isEmpty())
	{
		std::cerr << "Qt did not report any supported image MIME types.\n";
		return 1;
	}
	std::cout << types.join (';').toStdString() << ";\n";
}
